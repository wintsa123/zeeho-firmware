// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// 名称：pem_check_suffix
// 地址：0x1e2dc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * pem_check_suffix(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *__s1;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if ((int)(sVar2 + 1) < (int)sVar1) {
    __s1 = param_1 + (sVar1 - sVar2);
    iVar3 = strcmp(__s1,param_2);
    if (iVar3 == 0) {
      pcVar4 = (char *)0x0;
      if (__s1[-1] == ' ') {
        pcVar4 = __s1 + (-1 - (int)param_1);
      }
      return pcVar4;
    }
  }
  return (char *)0x0;
}
