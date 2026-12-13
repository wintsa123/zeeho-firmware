// 功能：功能未能确认；可见函数指针操作。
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
