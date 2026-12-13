// 功能：功能未能确认。
// 名称：FUN_0000a5b0
// 地址：0xa5b0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

int FUN_0000a5b0(char *param_1)

{
  char *local_14;
  int local_c;

  local_c = 0x1505;
  for (local_14 = param_1; *local_14 != '\0'; local_14 = local_14 + 1) {
    local_c = local_c * 0x21 + (int)*local_14;
  }
  return local_c;
}
