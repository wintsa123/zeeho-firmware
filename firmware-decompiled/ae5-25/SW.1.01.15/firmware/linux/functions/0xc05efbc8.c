// 功能：功能未能确认；可见对 mutex_lock、__watchdog_ping 的调用。
// 名称：watchdog_ping_work
// 地址：0xc05efbc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void watchdog_ping_work(int param_1)

{
  int iVar1;

  mutex_lock(param_1 + -0x14);
  iVar1 = *(int *)(param_1 + -0x18);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x54) << 0x1f < 0) || (*(int *)(iVar1 + 0x54) << 0x1c < 0)) {
      __watchdog_ping();
    }
  }
  mutex_unlock(param_1 + -0x14);
  return;
}
