// 功能：功能未能确认；可见复制字符串的操作。
// 名称：qstrcpy
// 地址：0x414e2a9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrcpy(char*, char const*) */

char * qstrcpy(char *param_1,char *param_2)

{
  char *pcVar1;

  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = strcpy(param_1,param_2);
  return pcVar1;
}
