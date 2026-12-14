// 功能：QList<configItem>::detach_helper：分离共享列表并 node_copy 全部配置项节点，旧块引用归零时用 FUN_0011441c 释放。
// 名称：detach_helper
// 地址：0x1148ce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configItem>::detach_helper(int) */

void QList<configItem>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<configItem> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0011441c(this);
    return;
  }
  return;
}
