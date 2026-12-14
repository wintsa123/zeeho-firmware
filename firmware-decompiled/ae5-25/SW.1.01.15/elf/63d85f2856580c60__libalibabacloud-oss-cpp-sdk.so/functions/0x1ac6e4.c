// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_001ac6e4
// 地址：0x1ac6e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ac6e4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + param_2;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
