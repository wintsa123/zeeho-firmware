// 功能：功能未能确认；函数体调用了 FUN_000974ee、FUN_000934d0。
// 名称：FUN_000392cc
// 地址：0x392cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000392cc(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000974ee("TAR_%s=%s",*(undefined4 *)(&DAT_000a3300 + param_2 * 4));
  *(undefined4 *)(param_1 + param_2 * 4) = uVar1;
  FUN_000934d0();
  return;
}
