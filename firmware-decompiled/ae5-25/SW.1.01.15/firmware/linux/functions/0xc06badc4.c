// 功能：功能未能确认；可见对 register_net_sysctl、register_pernet_subsys 的调用。
// 名称：ipv6_sysctl_register
// 地址：0xc06badc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ipv6_sysctl_register(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;

  _DAT_c084f488 = register_net_sysctl(&DAT_c082e2c8,&DAT_c078adbc,&DAT_c0833514,in_r3,in_r3);
  if (_DAT_c084f488 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar1 = register_pernet_subsys(&DAT_c0833580);
    iVar2 = 0;
    if (iVar1 != 0) {
      unregister_net_sysctl_table(_DAT_c084f488);
      return iVar1;
    }
  }
  return iVar2;
}
