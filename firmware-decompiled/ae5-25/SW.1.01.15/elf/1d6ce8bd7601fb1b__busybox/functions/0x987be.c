// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000987be
// 地址：0x987be
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000987be(undefined4 param_1,uint param_2)

{
  software_interrupt(0);
  FUN_000850cc(param_1,param_2 | 0x100);
  return;
}
