// 功能：功能未能确认；可见对 xfrm_user_state_lookup_constprop_0、xfrm_state_netlink 的调用。
// 名称：xfrm_get_sa
// 地址：0xc0693dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_get_sa(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uStack_14;

  uStack_14 = 0xfffffffd;
  iVar2 = xfrm_user_state_lookup_constprop_0(param_2 + 0x10,param_3,&uStack_14);
  if (iVar2 != 0) {
    uVar3 = xfrm_state_netlink(param_1,iVar2,*(undefined4 *)(param_2 + 8));
    if (uVar3 < 0xfffff001) {
      uStack_14 = netlink_unicast(0,uVar3,*(undefined4 *)(param_1 + 0x24),0x40);
      uStack_14 = uStack_14 & (int)uStack_14 >> 0x1f;
    }
    else {
      uStack_14 = uVar3;
    }
    piVar5 = (int *)(iVar2 + 0x18);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __xfrm_state_destroy(iVar2);
      return uStack_14;
    }
  }
  return uStack_14;
}
