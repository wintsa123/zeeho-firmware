// 功能：注销 serio 驱动：持全局互斥锁移除待处理事件、driver_unregister 注销驱动并解锁。
// 名称：serio_unregister_driver
// 地址：0xc05e3be4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e3c1e) */
/* WARNING: Removing unreachable block (ram,0xc05e3c26) */
/* WARNING: Removing unreachable block (ram,0xc05e3c12) */

void serio_unregister_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(_FUN_c05e3c50);
  *(undefined1 *)(param_1 + 8) = 1;
  serio_remove_pending_events(param_1);
  driver_unregister(param_1 + 0x24);
  mutex_unlock(_FUN_c05e3c50,extraout_r1,extraout_r2,param_4);
  return;
}
