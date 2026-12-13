// 功能：功能未能确认；可见对 QListData::detach、QtPrivate::RefCount::deref 的调用。
// 名称：detach
// 地址：0x8d1d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::detach() */

void __thiscall QList<int>::detach(QList<int> *this)

{
  RefCount *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    uVar1 = puVar2[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar3 = *(int *)this;
    FUN_0008c6dc(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 puVar2 + uVar1 + 4);
    iVar3 = QtPrivate::RefCount::deref(this_00);
    if (iVar3 == 0) {
      QListData::dispose((Data *)this_00);
      return;
    }
  }
  return;
}
