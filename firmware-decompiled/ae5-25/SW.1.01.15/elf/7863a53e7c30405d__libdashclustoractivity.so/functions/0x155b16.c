// 功能：QList<WifiStaInfo>::detach_helper：detach 后用 node_copy 复制整个节点区间并释放旧数据。
// 名称：detach_helper
// 地址：0x155b16
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::detach_helper(int) */

void QList<WifiControl::WifiStaInfo>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<WifiControl::WifiStaInfo> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_00154ee2(this);
    return;
  }
  return;
}
