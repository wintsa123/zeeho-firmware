// 功能：实现 __p_time：处理相关业务逻辑；调用 ns_format_ttl、sprintf，使用字符串 "%u"，并访问全局量 DAT_0002c1c0，根据条件分支处理。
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
