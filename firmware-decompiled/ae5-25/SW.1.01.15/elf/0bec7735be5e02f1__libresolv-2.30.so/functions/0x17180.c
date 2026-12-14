// 功能：实现 ns_name_rollback：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ns_name_rollback
// 地址：0x17180
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void ns_name_rollback(u_char *param_1,u_char **param_2,u_char **param_3)

{
  u_char **ppuVar1;

  if (param_3 <= param_2) {
    return;
  }
  while( true ) {
    ppuVar1 = param_2 + 1;
    if (*param_2 == (u_char *)0x0) {
      return;
    }
    if (param_1 <= *param_2) break;
    param_2 = ppuVar1;
    if (param_3 <= ppuVar1) {
      return;
    }
  }
  *param_2 = (u_char *)0x0;
  return;
}
