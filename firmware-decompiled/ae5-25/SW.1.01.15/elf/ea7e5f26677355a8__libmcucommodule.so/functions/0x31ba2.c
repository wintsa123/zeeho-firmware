// 功能：功能未能确认；可见对 QListData::detach、DIALOG_INFO::DIALOG_INFO 的调用。
// 名称：detach_helper
// 地址：0x31ba2
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::detach_helper(int) */

void QList<DIALOG_INFO>::detach_helper(int param_1)

{
  RefCount *this;
  DIALOG_INFO *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar3 = *(int *)param_1;
  iVar5 = *(int *)(iVar3 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar4 = (undefined4 *)(iVar3 + iVar5 * 4 + 0xc);
  for (puVar6 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar6; puVar6 = puVar6 + 1) {
    this_00 = operator_new(0x1c);
    puVar4 = puVar4 + 1;
    DIALOG_INFO::DIALOG_INFO(this_00,(DIALOG_INFO *)*puVar4);
    *puVar6 = this_00;
  }
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_000302c6(this);
    return;
  }
  return;
}
