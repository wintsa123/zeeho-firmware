// 功能：注销IPv6 ping模块：注销pernet子系统与inet6 protosw。
// 名称：pingv6_exit
// 地址：0xc06b777c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pingv6_exit(void)

{
  _DAT_c084dfc0 = 0xc06b7405;
  _DAT_c084dfcc = 0xc06b7411;
  _DAT_c084dfd0 = 0xc06b7419;
  _DAT_c084dfd4 = 0xc06b741d;
  _DAT_c084dfc4 = 0xc06b740d;
  _DAT_c084dfc8 = 0xc06b740d;
  unregister_pernet_subsys(&DAT_c083327c);
  inet6_unregister_protosw(&DAT_c0833298);
  return;
}
