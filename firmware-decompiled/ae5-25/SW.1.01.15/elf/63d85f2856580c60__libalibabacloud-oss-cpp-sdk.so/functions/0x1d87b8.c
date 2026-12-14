// 功能：内部函数：作为内部辅助例程执行数据处理；调用 load，读写参数对象字段，返回处理结果。
// 名称：FUN_001d87b8
// 地址：0x1d87b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d87b8(int *param_1)

{
  int iVar1;

  iVar1 = std::atomic<bool>::load((atomic<bool> *)(*param_1 + 4),5);
  return iVar1 == 1;
}
