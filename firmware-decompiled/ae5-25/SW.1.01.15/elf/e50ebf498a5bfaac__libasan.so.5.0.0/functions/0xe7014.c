// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6fc8，返回处理结果。
// 名称：FUN_000e7014
// 地址：0xe7014
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e7014(void)

{
  uint uVar1;

  uVar1 = FUN_000e6fc8();
  return uVar1 < 10;
}
