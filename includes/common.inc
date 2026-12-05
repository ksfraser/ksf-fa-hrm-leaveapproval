<?php

declare(strict_types=1);

namespace Ksfraser\FrontAccounting\HRM\LeaveApproval;

require_once __DIR__ . '/../../../includes/session.inc';

if (!defined('TB_PREF')) {
    $path_to_root = dirname(__DIR__, 3);
    require_once $path_to_root . '/includes/session.inc';
}
