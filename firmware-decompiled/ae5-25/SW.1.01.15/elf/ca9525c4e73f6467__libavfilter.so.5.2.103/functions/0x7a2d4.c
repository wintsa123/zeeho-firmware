// 功能：功能未能确认；函数体调用了 FUN_0003fd80、FUN_000402b8。
// 名称：FUN_0007a2d4
// 地址：0x7a2d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a2d4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003fd80(&DAT_0008e844);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
