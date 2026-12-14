// 功能：处理SIT隧道netlink修改：解析参数与encap，设置ip_tunnel_encap并调用ipip6_tunnel_update更新。
// 名称：ipip6_changelink
// 地址：0xc06bd2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipip6_changelink(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [48];
  int iStack_1c;

  iVar3 = *(int *)(param_1 + 0x490);
  if (*(int *)(*(int *)(*(int *)(iVar3 + 0x6c0) + 8) + 0xd4) == param_1) {
    return -0x16;
  }
  iVar2 = param_1 + 0x480;
  iVar1 = ipip6_netlink_encap_parms(param_3,auStack_54);
  if ((iVar1 != 0) && (iVar1 = ip_tunnel_encap_setup(iVar2,auStack_54), iVar1 < 0)) {
    return iVar1;
  }
  ipip6_netlink_parms(param_3,auStack_4c);
  if (*(int *)(param_1 + 0x140) << 0x1b < 0) {
    if (iStack_1c == 0) {
      return -0x16;
    }
  }
  else if (iStack_1c != 0) {
    return -0x16;
  }
  iVar3 = ipip6_tunnel_locate(iVar3,auStack_4c,0);
  if ((iVar3 == 0) || (iVar2 = iVar3, *(int *)(iVar3 + 0xc) == param_1)) {
    ipip6_tunnel_update(iVar2,auStack_4c);
    return 0;
  }
  return -0x11;
}
