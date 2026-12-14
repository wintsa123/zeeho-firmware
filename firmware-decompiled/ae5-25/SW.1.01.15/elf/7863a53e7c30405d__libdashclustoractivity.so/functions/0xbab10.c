// 功能：QList<QPoint>::detach_helper：调用 QListData::detach 分离共享数据块，node_copy 复制旧元素到新块，并对旧块引用计数做 deref，归零时调用 FUN_000ba26e 释放。
// 名称：detach_helper
// 地址：0xbab10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::detach_helper(int) */

void QList<QPoint>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<QPoint> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_000ba26e(this);
    return;
  }
  return;
}
