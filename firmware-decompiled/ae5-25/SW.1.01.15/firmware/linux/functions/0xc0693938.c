// 功能：功能未能确认；可见对 verify_spi_info、xfrm_find_acq_byseq 的调用。
// 名称：xfrm_alloc_userspi
// 地址：0xc0693938
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_alloc_userspi(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uStack_20;
  uint uStack_1c;

  uVar3 = verify_spi_info(*(undefined1 *)(param_2 + 0x5c),*(undefined4 *)(param_2 + 0xf0),
                          *(undefined4 *)(param_2 + 0xf4));
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar5 = *(int *)(param_3 + 0x54);
  sVar1 = *(short *)(param_2 + 0xe4);
  if (iVar5 == 0) {
    uVar3 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
  }
  else {
    uStack_20 = *(uint *)(iVar5 + 4);
    uStack_1c = *(uint *)(iVar5 + 8);
    uVar3 = uStack_20 & uStack_1c;
  }
  if ((*(int *)(param_2 + 0xdc) != 0) &&
     (iVar5 = xfrm_find_acq_byseq(&DAT_c082e2c8,uVar3), iVar5 != 0)) {
    if (sVar1 == 10) {
      bVar2 = ((*(int *)(iVar5 + 0x1c) == *(int *)(param_2 + 0x48) &&
               *(int *)(iVar5 + 0x20) == *(int *)(param_2 + 0x4c)) &&
              *(int *)(iVar5 + 0x24) == *(int *)(param_2 + 0x50)) &&
              *(int *)(iVar5 + 0x28) == *(int *)(param_2 + 0x54);
    }
    else {
      bVar2 = *(int *)(iVar5 + 0x1c) == *(int *)(param_2 + 0x48);
    }
    if (bVar2) goto LAB_c06939f0;
    piVar6 = (int *)(iVar5 + 0x18);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __xfrm_state_destroy(iVar5);
    }
  }
  iVar5 = xfrm_find_acq(&DAT_c082e2c8,&uStack_20,*(undefined1 *)(param_2 + 0xe6),
                        *(undefined4 *)(param_2 + 0xe0),*(undefined1 *)(param_2 + 0x5c),
                        param_2 + 0x48,param_2 + 0x60,1,sVar1);
  if (iVar5 == 0) {
    return 0xfffffffe;
  }
LAB_c06939f0:
  uVar3 = xfrm_alloc_spi(iVar5,*(undefined4 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xf4));
  if ((uVar3 == 0) &&
     (uVar3 = xfrm_state_netlink(param_1,iVar5,*(undefined4 *)(param_2 + 8)), uVar3 < 0xfffff001)) {
    uVar3 = netlink_unicast(0,uVar3,*(undefined4 *)(param_1 + 0x24),0x40);
    uVar3 = uVar3 & (int)uVar3 >> 0x1f;
  }
  piVar6 = (int *)(iVar5 + 0x18);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __xfrm_state_destroy(iVar5);
  }
  return uVar3;
}
