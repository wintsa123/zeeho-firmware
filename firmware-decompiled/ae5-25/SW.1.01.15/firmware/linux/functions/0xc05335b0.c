// 功能：在限定长度内查找指定字符首次出现位置
// 名称：strnchr
// 地址：0xc05335b0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strnchr(char *param_1,int param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;

  if (param_2 == 0) {
    return (char *)0x0;
  }
  pcVar1 = param_1;
  while( true ) {
    pcVar2 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    if (param_3 == *pcVar1) break;
    pcVar1 = pcVar2;
    if (pcVar2 == param_1 + param_2) {
      return (char *)0x0;
    }
  }
  return pcVar1;
}
