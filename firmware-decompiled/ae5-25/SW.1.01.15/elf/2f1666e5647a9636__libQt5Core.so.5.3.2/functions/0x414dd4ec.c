// 功能：QFutureInterfaceBase：设置 FilterMode。
// 名称：setFilterMode
// 地址：0x414dd4ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setFilterMode(bool) */

void QFutureInterfaceBase::setFilterMode(bool param_1)

{
  QFutureInterfaceBase *this;
  ResultStoreBase *this_00;
  bool in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_14 [4];

  this = (QFutureInterfaceBase *)(uint)param_1;
  FUN_414de02c(auStack_14,*(int *)(this + 4) + 8,in_r2,in_r3,this);
  this_00 = (ResultStoreBase *)resultStoreBase(this);
  QtPrivate::ResultStoreBase::setFilterMode(this_00,in_r1);
  FUN_414dd1d8(auStack_14);
  return;
}
