// 功能：QList<BtPhoneHistoryRecord>::detach_helper：分离共享数据块并 node_copy 全部通话记录节点；旧块引用归零时逐个按 0x144 字节释放记录对象并释放数据块。
// 名称：detach_helper
// 地址：0x122f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::detach_helper(int) */

void QList<BtPhoneHistoryRecord>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;
  RefCount *pRVar4;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<BtPhoneHistoryRecord> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(this + 8);
  pRVar4 = this + *(int *)(this + 0xc) * 4 + 0x10;
  while (this + iVar1 * 4 + 0x10 != pRVar4) {
    pRVar4 = pRVar4 + -4;
    if (*(void **)pRVar4 != (void *)0x0) {
      operator_delete(*(void **)pRVar4,0x144);
    }
  }
  QListData::dispose((Data *)this);
  return;
}
