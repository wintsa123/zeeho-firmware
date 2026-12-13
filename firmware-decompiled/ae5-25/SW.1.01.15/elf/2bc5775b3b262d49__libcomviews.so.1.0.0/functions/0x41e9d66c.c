// 功能：功能未能确认；可见对 QListData::detach、QtPrivate::RefCount::deref 的调用。
// 名称：detach_helper
// 地址：0x41e9d66c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SpIconButton*>::detach_helper() */

void __thiscall QList<SpIconButton*>::detach_helper(QList<SpIconButton*> *this)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar3 = *(int *)this;
  FUN_41e9cb9c(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
               iVar2 + 0x10 + iVar1 * 4);
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    QListData::dispose((Data *)this_00);
    return;
  }
  return;
}
