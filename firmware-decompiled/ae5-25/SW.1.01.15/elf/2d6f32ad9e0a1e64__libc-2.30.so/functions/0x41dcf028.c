// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：__strsep_1c
// 地址：0x41dcf028
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * __strsep_1c(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  char *__s;

  __s = (char *)*param_1;
  if (__s != (char *)0x0) {
    pcVar1 = strchr(__s,param_2);
    if (pcVar1 == (char *)0x0) {
      *param_1 = 0;
      return __s;
    }
    *param_1 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  return __s;
}
