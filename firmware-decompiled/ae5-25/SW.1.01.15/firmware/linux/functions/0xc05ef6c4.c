// 功能：系统重启处理回调：调用看门狗驱动的 restart 回调执行硬件复位，失败返回 NOTIFY_BAD。
// 名称：watchdog_restart_notifier
// 地址：0xc05ef6c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 watchdog_restart_notifier(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)(param_1 + -0x30) + 0x20))(param_1 + -0x40);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0x8002;
  }
  return uVar2;
}
