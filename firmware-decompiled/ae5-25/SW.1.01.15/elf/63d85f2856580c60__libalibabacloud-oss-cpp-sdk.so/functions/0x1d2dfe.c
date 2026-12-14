// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，返回处理结果。
// 名称：FUN_001d2dfe
// 地址：0x1d2dfe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001d2dfe(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  bool bVar2;

  if (param_1 == param_2) {
    bVar2 = true;
  }
  else {
    iVar1 = strncmp(param_1,param_2,param_3);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
