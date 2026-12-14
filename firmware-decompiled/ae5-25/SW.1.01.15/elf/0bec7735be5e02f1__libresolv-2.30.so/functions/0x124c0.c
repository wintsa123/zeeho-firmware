// 功能：实现 __dn_expand：处理相关业务逻辑；调用 ns_name_uncompress，根据条件分支处理，读写参数对象字段。
// 名称：__dn_expand
// 地址：0x124c0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __dn_expand(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,size_t param_5)

{
  int iVar1;

  iVar1 = ns_name_uncompress(param_1,param_2,param_3,param_4,param_5);
  if ((0 < iVar1) && (*param_4 == '.')) {
    *param_4 = '\0';
  }
  return;
}
