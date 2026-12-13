// 功能：功能未能确认；可见对 _Destroy、gckOS_Free 的调用。
// 名称：gckMMU_Destroy
// 地址：0xc057974c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckMMU_Destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 uVar4;

  piVar1 = _DAT_c0849780;
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar2 = _DAT_c0849780[4];
  _DAT_c0849780[4] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    uVar3 = 0;
    if (*piVar1 != 0) {
      _Destroy();
      piVar1 = _DAT_c0849780;
      uVar3 = extraout_r3;
      param_3 = extraout_r2;
    }
    gckOS_Free(uVar4,piVar1,param_3,uVar3,param_4);
    _DAT_c0849780 = (int *)0x0;
  }
  return 0;
}
