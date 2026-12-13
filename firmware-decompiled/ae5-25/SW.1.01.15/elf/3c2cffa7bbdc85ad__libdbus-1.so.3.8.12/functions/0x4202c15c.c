// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_4202c15c
// 地址：0x4202c15c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c15c(undefined4 *param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)*param_1;
  while( true ) {
    if (__s1 == (char *)0x0) {
      return 0;
    }
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    param_1 = param_1 + 1;
    __s1 = (char *)*param_1;
  }
  return 1;
}
