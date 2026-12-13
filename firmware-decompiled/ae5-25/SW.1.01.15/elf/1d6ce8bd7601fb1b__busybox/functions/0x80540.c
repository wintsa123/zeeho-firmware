// 功能：功能未能确认；函数体调用了 FUN_0009e806。
// 名称：FUN_00080540
// 地址：0x80540
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_00080540(int param_1,int param_2,undefined4 param_3)

{
  int local_10;
  int local_c;
  undefined4 uStack_8;

  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  FUN_0009e806(&local_10,0);
  return (longlong)local_10 * 1000000 + (longlong)local_c;
}
