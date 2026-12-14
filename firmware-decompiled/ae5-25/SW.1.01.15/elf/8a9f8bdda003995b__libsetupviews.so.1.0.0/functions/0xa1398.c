// 功能：QList<SPhoneType>::detach_helper：列表被共享时调用 QListData::detach 分配独立块并搬移元素，递减旧块引用计数，归零时由 FUN_000a00c0 释放。
// 名称：detach_helper
// 地址：0xa1398
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SmartPhoneManager::SPhoneType>::detach_helper(int) */

void QList<SmartPhoneManager::SPhoneType>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<SmartPhoneManager::SPhoneType> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_000a00c0(this);
    return;
  }
  return;
}
