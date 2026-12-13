// 功能：功能未能确认；可见对 QListData::detach、DIALOG_INFO::DIALOG_INFO 的调用。
// 名称：detach
// 地址：0x31c40
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::detach() */

void __thiscall QList<DIALOG_INFO>::detach(QList<DIALOG_INFO> *this)

{
  RefCount *this_00;
  DIALOG_INFO *this_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  if (**(uint **)this < 2) {
    return;
  }
  iVar3 = *(int *)this;
  iVar5 = *(int *)(iVar3 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar4 = (undefined4 *)(iVar3 + iVar5 * 4 + 0xc);
  for (puVar6 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar6; puVar6 = puVar6 + 1) {
    this_01 = operator_new(0x1c);
    puVar4 = puVar4 + 1;
    DIALOG_INFO::DIALOG_INFO(this_01,(DIALOG_INFO *)*puVar4);
    *puVar6 = this_01;
  }
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_000302c6(this_00);
    return;
  }
  return;
}
