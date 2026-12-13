// 功能：功能未能确认；函数体调用了 FUN_0009e806。
// 名称：FUN_00096fca
// 地址：0x96fca
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_00096fca(int param_1,int param_2,undefined4 param_3)

{
  int local_10;
  int local_c;
  undefined4 uStack_8;

  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  FUN_0009e806(&local_10,0);
  return (longlong)local_10 * 1000 + (longlong)(local_c / 1000);
}
