// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：__rtc_match
// 地址：0xc05e9bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __rtc_match(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = *(char **)(param_1 + 0x2c);
  if (__s1 == (char *)0x0) {
    __s1 = *(char **)(param_1 + 8);
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}
