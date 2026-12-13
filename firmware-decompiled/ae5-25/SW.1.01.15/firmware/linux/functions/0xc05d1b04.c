// 功能：功能未能确认；可见对 disableIRQinterrupts、composite_suspend 的调用。
// 名称：configfs_composite_suspend
// 地址：0xc05d1b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_composite_suspend(int param_1)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return;
  }
  composite_suspend();
  return;
}
