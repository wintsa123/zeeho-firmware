// 功能：功能未能确认；可见对 verify_newpolicy_info、xfrm_policy_construct_constprop_0 的调用。
// 名称：xfrm_add_policy
// 地址：0xc0694700
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_add_policy(undefined4 param_1,int param_2)

{
  bool bVar1;
  int extraout_r2;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;

  uVar5 = verify_newpolicy_info(param_2 + 0x10);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 == 0) {
    iVar3 = *(int *)(extraout_r2 + 0x20);
    if ((iVar3 == 0) || ((uint)*(ushort *)(iVar3 + 4) == *(ushort *)(iVar3 + 10) + 8)) {
      iStack_30 = 0;
      iVar3 = xfrm_policy_construct_constprop_0(param_2 + 0x10,extraout_r2,&iStack_30);
      if (iVar3 != 0) {
        iStack_30 = xfrm_policy_insert(*(undefined1 *)(iVar2 + 0xb0),iVar3,
                                       *(short *)(iVar2 + 4) == 0x13);
        if (iStack_30 == 0) {
          uStack_20 = (uint)*(ushort *)(iVar2 + 4);
          uStack_28 = *(undefined4 *)(iVar2 + 8);
          uStack_24 = *(undefined4 *)(iVar2 + 0xc);
          km_policy_notify(iVar3,*(undefined1 *)(iVar2 + 0xb0),auStack_2c);
          piVar4 = (int *)(iVar3 + 0x10);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            xfrm_policy_destroy(iVar3);
            return 0;
          }
          return 0;
        }
        kfree(iVar3);
      }
      return iStack_30;
    }
    iVar3 = -0x16;
  }
  return iVar3;
}
