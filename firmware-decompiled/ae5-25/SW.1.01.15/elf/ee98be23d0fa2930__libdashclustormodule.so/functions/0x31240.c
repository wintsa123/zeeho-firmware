// 功能：QList<BtPhoneHistoryRecord>::detach_helper，无条件分离共享存储并深拷贝全部元素。
// 名称：detach_helper
// 地址：0x31240
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::detach_helper(int) */

void QList<BtPhoneHistoryRecord>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<BtPhoneHistoryRecord> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0002f4ae(this);
    return;
  }
  return;
}
