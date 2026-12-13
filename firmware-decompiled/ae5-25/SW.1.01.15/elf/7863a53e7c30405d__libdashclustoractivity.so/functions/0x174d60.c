// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x174d60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::QList(QList<DIALOG_INFO> const&) */

QList<DIALOG_INFO> * __thiscall QList<DIALOG_INFO>::QList(QList<DIALOG_INFO> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;
  DIALOG_INFO *this_01;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    iVar2 = *(int *)(iVar1 + 0xc);
    puVar3 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 8) * 4 + 0xc);
    for (puVar4 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar2 * 4) != puVar4; puVar4 = puVar4 + 1) {
      this_01 = operator_new(0x1c);
      puVar3 = puVar3 + 1;
      DIALOG_INFO::DIALOG_INFO(this_01,(DIALOG_INFO *)*puVar3);
      *puVar4 = this_01;
    }
  }
  return this;
}
