// 功能：QList<BtPhonebookRecord>::detach，仅在引用计数≥2 时分离共享存储并深拷贝元素。
// 名称：detach
// 地址：0x30e2e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::detach() */

void __thiscall QList<BtPhonebookRecord>::detach(QList<BtPhonebookRecord> *this)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;

  if (**(uint **)this < 2) {
    return;
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar3 = *(int *)this;
  node_copy(this,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_0002f3b2(this_00);
    return;
  }
  return;
}
