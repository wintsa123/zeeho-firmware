// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00028e0c
// 地址：0x28e0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00028e0c(undefined4 param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)FUN_00028d70();
  if (__s1 == (char *)0x0) {
    return param_2 == (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}
