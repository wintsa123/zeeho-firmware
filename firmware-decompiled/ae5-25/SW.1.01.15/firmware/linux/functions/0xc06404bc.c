// 功能：功能未能确认；可见对 tcf_action_destroy、kfree 的调用。
// 名称：tcf_exts_destroy
// 地址：0xc06404bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_exts_destroy(int param_1)

{
  int *piVar1;
  undefined1 **ppuVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_18;
  int *piStack_14;

  puStack_18 = (undefined1 *)&puStack_18;
  piStack_14 = (int *)&puStack_18;
  ppuVar2 = &puStack_18;
  if (0 < *(int *)(param_1 + 4)) {
    iVar4 = 0;
    puStack_18 = (undefined1 *)&puStack_18;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar4 = iVar4 + 1;
      *(undefined1 ***)(iVar3 + 0xc) = &puStack_18;
      *(int **)(iVar3 + 0x10) = piStack_14;
      piVar1 = (int *)(iVar3 + 0xc);
      *piStack_14 = iVar3 + 0xc;
      piStack_14 = piVar1;
      ppuVar2 = (undefined1 **)piStack_14;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  piStack_14 = (int *)ppuVar2;
  tcf_action_destroy(&puStack_18,1);
  kfree(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
