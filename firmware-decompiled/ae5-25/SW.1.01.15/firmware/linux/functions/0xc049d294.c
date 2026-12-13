// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：f_delown
// 地址：0xc049d294
// 组件：Linux
// 反编译器：Ghidra 12.2

void f_delown(int param_1)

{
  disableIRQinterrupts();
  put_pid(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  enableIRQinterrupts();
  return;
}
