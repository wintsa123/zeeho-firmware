// 功能：功能未能确认；可见对 xfrm_state_lookup、km_state_expired 的调用。
// 名称：xfrm_add_sa_expire
// 地址：0xc06920e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_add_sa_expire(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  iVar4 = *(int *)(param_3 + 0x54);
  if (iVar4 == 0) {
    uVar2 = 0;
    uStack_18 = 0;
    uStack_14 = 0;
  }
  else {
    uStack_18 = *(uint *)(iVar4 + 4);
    uStack_14 = *(uint *)(iVar4 + 8);
    uVar2 = uStack_18 & uStack_14;
  }
  uStack_1c = (uint)*(ushort *)(param_2 + 0xe4);
  uStack_20 = (uint)*(byte *)(param_2 + 0x5c);
  iVar4 = xfrm_state_lookup(&DAT_c082e2c8,uVar2,param_2 + 0x48,*(undefined4 *)(param_2 + 0x58));
  if (iVar4 == 0) {
    uVar6 = 0xfffffffe;
  }
  else {
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    if (*(char *)(iVar4 + 0x84) == '\x02') {
      km_state_expired(iVar4,*(undefined1 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xc));
      uVar6 = 0;
      if (*(char *)(param_2 + 0xf0) != '\0') {
        uVar6 = 0;
        __xfrm_state_delete(iVar4);
      }
    }
    else {
      uVar6 = 0xffffffea;
    }
    __local_bh_enable_ip(0xc0692148,0x200);
    piVar5 = (int *)(iVar4 + 0x18);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __xfrm_state_destroy(iVar4);
      return uVar6;
    }
  }
  return uVar6;
}
