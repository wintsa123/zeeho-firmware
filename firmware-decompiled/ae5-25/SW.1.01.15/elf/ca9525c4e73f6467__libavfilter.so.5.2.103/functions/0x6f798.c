// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dfe8、FUN_000402b8，返回处理结果。
// 名称：FUN_0006f798
// 地址：0x6f798
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f798(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003dfe8(0);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
