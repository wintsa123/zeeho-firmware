// 功能：功能未能确认；可见对 xfrm_state_lookup、__alloc_skb 的调用。
// 名称：xfrm_get_ae
// 地址：0xc0691d54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_get_ae(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar6 = *(int *)(param_3 + 0x54);
  if (iVar6 == 0) {
    uVar5 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
  }
  else {
    uStack_34 = *(uint *)(iVar6 + 4);
    uStack_30 = *(uint *)(iVar6 + 8);
    uVar5 = uStack_34 & uStack_30;
  }
  uStack_3c = (uint)*(ushort *)(param_2 + 0x24);
  uStack_40 = (uint)*(byte *)(param_2 + 0x26);
  iVar6 = xfrm_state_lookup(&DAT_c082e2c8,uVar5,param_2 + 0x10,*(undefined4 *)(param_2 + 0x20));
  if (iVar6 == 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    iVar3 = 0x90;
    if (*(int **)(iVar6 + 0x128) != (int *)0x0) {
      iVar3 = **(int **)(iVar6 + 0x128) * 4 + 0x9c;
    }
    iVar3 = __alloc_skb(iVar3,0x2080020,0,0xffffffff);
    if (iVar3 == 0) {
      piVar7 = (int *)(iVar6 + 0x18);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar3 + -1;
      uVar5 = 0xfffffff4;
      if (iVar3 + -1 == 0) {
        uVar5 = 0xfffffff4;
        __xfrm_state_destroy(iVar6);
      }
    }
    else {
      *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
      uStack_2c = *(undefined4 *)(param_2 + 0x38);
      uStack_28 = *(undefined4 *)(param_2 + 8);
      uStack_24 = *(undefined4 *)(param_2 + 0xc);
      iVar4 = build_aevent(iVar3,iVar6,&uStack_2c);
      if (iVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0691e74);
        (*pcVar1)();
      }
      uVar5 = netlink_unicast(0,iVar3,*(undefined4 *)(param_1 + 0x24),0x40);
      __local_bh_enable_ip(0xc0691de4,0x200);
      uVar5 = uVar5 & (int)uVar5 >> 0x1f;
      piVar7 = (int *)(iVar6 + 0x18);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        __xfrm_state_destroy(iVar6);
        return uVar5;
      }
    }
  }
  return uVar5;
}
