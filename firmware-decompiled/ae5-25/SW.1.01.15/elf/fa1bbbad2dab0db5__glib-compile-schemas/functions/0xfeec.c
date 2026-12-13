// 功能：功能未能确认；可见对 g_str_has_suffix、strcmp 的调用。
// 名称：FUN_0000feec
// 地址：0xfeec
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000feec(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;
  char *__s2;
  int local_14;

  __s1 = (char *)*param_1;
  __s2 = (char *)*param_2;
  local_14 = g_str_has_suffix(__s2,".enums.xml");
  iVar1 = g_str_has_suffix(__s1,".enums.xml");
  local_14 = local_14 - iVar1;
  if (local_14 == 0) {
    local_14 = strcmp(__s1,__s2);
  }
  return local_14;
}
