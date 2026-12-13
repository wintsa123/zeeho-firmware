// 功能：功能未能确认；可见对 ns_format_ttl、sprintf 的调用。
// 名称：__p_time
// 地址：0x133f0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined * __p_time(u_long param_1)

{
  int iVar1;

  iVar1 = ns_format_ttl(param_1,&DAT_0002c1c0,0x28);
  if (iVar1 < 0) {
    sprintf(&DAT_0002c1c0,"%u",param_1);
  }
  return &DAT_0002c1c0;
}
