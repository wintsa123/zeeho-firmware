// 功能：功能未能确认；函数体调用了 FUN_0003fd80、FUN_000402b8。
// 名称：FUN_00079b4c
// 地址：0x79b4c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00079b4c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003fd80(&DAT_0008e574);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
