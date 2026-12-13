// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：timerfd_poll
// 地址：0xc04bba84
// 组件：Linux
// 反编译器：Ghidra 12.2

bool timerfd_poll(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar1 != -0x68)) {
    (*(code *)*param_2)();
  }
  disableIRQinterrupts();
  return *(int *)(iVar1 + 0x74) != 0 || *(int *)(iVar1 + 0x70) != 0;
}
