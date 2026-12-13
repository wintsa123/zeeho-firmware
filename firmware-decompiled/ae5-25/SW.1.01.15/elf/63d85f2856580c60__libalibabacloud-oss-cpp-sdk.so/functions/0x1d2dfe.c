// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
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
