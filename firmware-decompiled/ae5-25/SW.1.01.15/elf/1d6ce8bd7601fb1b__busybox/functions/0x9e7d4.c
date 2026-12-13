// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009e7d4
// 地址：0x9e7d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e7d4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = *param_2;
  uStack_c = param_2[1];
  software_interrupt(0);
  uStack_8 = param_3;
  FUN_000850cc(param_1,&local_10);
  return;
}
