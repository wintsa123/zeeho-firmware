// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009c304
// 地址：0x9c304
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c304(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_0008b6e8(param_2,0,0x58);
  software_interrupt(0);
  FUN_000850cc(param_1,0x58,uVar1,param_4);
  return;
}
