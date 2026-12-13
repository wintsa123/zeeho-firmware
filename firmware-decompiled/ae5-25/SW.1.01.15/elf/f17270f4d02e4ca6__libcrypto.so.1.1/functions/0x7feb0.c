// 功能：功能未能确认；可见对 fgets、strlen 的调用。
// 名称：FUN_0007feb0
// 地址：0x7feb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007feb0(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;

  *param_2 = '\0';
  pcVar2 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x24));
  if ((pcVar2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  sVar1 = strlen(param_2);
  return sVar1;
}
