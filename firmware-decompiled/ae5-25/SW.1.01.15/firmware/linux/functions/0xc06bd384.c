// 功能：功能未能确认；可见对 ipip6_netlink_encap_parms、ip_tunnel_encap_setup 的调用。
// 名称：ipip6_newlink
// 地址：0xc06bd384
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipip6_newlink(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [8];

  iVar1 = ipip6_netlink_encap_parms(param_4,auStack_18);
  if ((iVar1 == 0) || (iVar1 = ip_tunnel_encap_setup(param_2 + 0x480,auStack_18), -1 < iVar1)) {
    ipip6_netlink_parms(param_4);
    iVar1 = ipip6_tunnel_locate(&DAT_c082e2c8,param_2 + 0x4b0,0);
    if (iVar1 == 0) {
      iVar1 = ipip6_tunnel_create(param_2);
      if ((((-1 < iVar1) && (*(int *)(param_3 + 0x10) != 0)) &&
          (uVar2 = *(uint *)(*(int *)(param_3 + 0x10) + 4), 0x4ff < uVar2)) &&
         (uVar2 <= 0xfff8 - *(ushort *)(param_2 + 0x156))) {
        *(uint *)(param_2 + 0x150) = uVar2;
      }
    }
    else {
      iVar1 = -0x11;
    }
  }
  return iVar1;
}
