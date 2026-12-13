// 功能：功能未能确认；可见计算字符串长度的操作。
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
