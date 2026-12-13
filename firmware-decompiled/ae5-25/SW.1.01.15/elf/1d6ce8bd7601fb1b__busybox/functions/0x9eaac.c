// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009eaac
// 地址：0x9eaac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009eaac(int param_1,undefined4 param_2)

{
  undefined4 unaff_r7;

  do {
    software_interrupt(0);
  } while (param_1 == -0x10);
  FUN_000850cc(param_1,param_2,unaff_r7);
  return;
}
