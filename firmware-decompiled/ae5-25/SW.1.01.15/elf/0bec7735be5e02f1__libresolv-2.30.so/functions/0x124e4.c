// 功能：功能未能确认；可见对 ns_name_skip 的调用。
// 名称：__dn_skipname
// 地址：0x124e4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __dn_skipname(u_char *param_1,u_char *param_2)

{
  int iVar1;
  u_char *local_c;

  local_c = param_1;
  iVar1 = ns_name_skip(&local_c,param_2);
  if (iVar1 != -1) {
    iVar1 = (int)local_c - (int)param_1;
  }
  return iVar1;
}
