// 功能：QList<WifiApP2pInfo> 写时复制分离：QListData::detach 后复制原区间节点，旧共享块引用归零时调用 FUN_000503e4 释放。
// 名称：detach_helper
// 地址：0x51678
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiApP2pInfo>::detach_helper(int) */

void QList<WifiControl::WifiApP2pInfo>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<WifiControl::WifiApP2pInfo> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_000503e4(this);
    return;
  }
  return;
}
