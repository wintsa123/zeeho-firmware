// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0019e11c
// 地址：0x19e11c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019e11c(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_2);
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar2 = FUN_0019e0ec(param_1,param_2,sVar1);
    param_1 = *(int *)(param_1 + 4);
  } while (iVar2 == 0 && param_1 != 0);
  return iVar2;
}
