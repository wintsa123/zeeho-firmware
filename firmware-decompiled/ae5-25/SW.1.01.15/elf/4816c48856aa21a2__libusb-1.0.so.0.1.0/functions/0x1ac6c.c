// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// 名称：FUN_0001ac6c
// 地址：0x1ac6c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

char * FUN_0001ac6c(char *param_1,int param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  size_t sVar2;
  char *pcVar3;

  pcVar3 = param_1 + param_2;
  __n = strlen(param_3);
  while( true ) {
    if ((pcVar3 <= param_1) || (*param_1 == '\0')) {
      return (char *)0x0;
    }
    iVar1 = strncmp(param_1,param_3,__n);
    if ((iVar1 == 0) && (param_1[__n] == '=')) break;
    sVar2 = strlen(param_1);
    param_1 = param_1 + sVar2 + 1;
  }
  return param_1 + __n + 1;
}
