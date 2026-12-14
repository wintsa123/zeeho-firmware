// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd80、FUN_000402b8，操作全局量 DAT_0008e450，返回处理结果。
// 名称：FUN_0007917c
// 地址：0x7917c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0007917c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003fd80(&DAT_0008e450);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
