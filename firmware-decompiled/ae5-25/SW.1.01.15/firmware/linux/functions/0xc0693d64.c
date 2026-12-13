// 功能：功能未能确认；可见对 xfrm_user_state_lookup_constprop_0、xfrm_state_delete 的调用。
// 名称：xfrm_del_sa
// 地址：0xc0693d64
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_del_sa(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  iStack_28 = -3;
  iVar2 = xfrm_user_state_lookup_constprop_0(param_2 + 0x10,param_3,&iStack_28);
  if (iVar2 != 0) {
    iStack_28 = 0;
    if (*(int *)(iVar2 + 0x118) == 0) {
      iStack_28 = xfrm_state_delete();
      if (-1 < iStack_28) {
        uStack_20 = *(undefined4 *)(param_2 + 8);
        uStack_1c = *(undefined4 *)(param_2 + 0xc);
        uStack_18 = (uint)*(ushort *)(param_2 + 4);
        km_state_notify(iVar2,auStack_24);
      }
    }
    else {
      iStack_28 = -1;
    }
    piVar4 = (int *)(iVar2 + 0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __xfrm_state_destroy(iVar2);
    }
  }
  return iStack_28;
}
