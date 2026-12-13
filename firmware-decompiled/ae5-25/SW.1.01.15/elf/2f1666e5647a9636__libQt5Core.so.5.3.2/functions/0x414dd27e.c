// 功能：QFutureInterfaceBase：判断是否为 ResultReadyAt。
// 名称：isResultReadyAt
// 地址：0x414dd27e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::isResultReadyAt(int) const */

undefined4 QFutureInterfaceBase::isResultReadyAt(int param_1)

{
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*(int *)(param_1 + 4) + 8,in_r2,in_r3,param_1);
  uVar1 = QtPrivate::ResultStoreBase::contains(*(int *)(param_1 + 4) + 0x3c);
  FUN_414dd1d8(auStack_14);
  return uVar1;
}
