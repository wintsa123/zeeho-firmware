// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017af0，返回处理结果。
// 名称：FUN_0001ea14
// 地址：0x1ea14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_0001ea14(void)

{
  int iVar1;

  iVar1 = FUN_00017af0();
  return iVar1 != 0;
}
