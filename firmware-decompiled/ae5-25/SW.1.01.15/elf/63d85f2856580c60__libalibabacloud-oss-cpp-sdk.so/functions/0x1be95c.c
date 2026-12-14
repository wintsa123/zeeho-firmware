// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_001be85c、FUN_001bbcec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001be95c
// 地址：0x1be95c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001be95c(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_2);
  iVar2 = FUN_001be85c(param_1,param_2,param_2 + sVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_001bbcec();
  }
  return iVar2;
}
