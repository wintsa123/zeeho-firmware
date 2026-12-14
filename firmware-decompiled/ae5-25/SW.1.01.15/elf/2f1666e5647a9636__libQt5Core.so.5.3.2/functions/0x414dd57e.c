// 功能：实现 waitForNextResult：执行同步、等待或加解锁操作；调用 QFutureInterfaceBase::waitForNextResult、FUN_414de02c、FUN_414dd530、FUN_414dd1d8，返回处理结果。
// 名称：waitForNextResult
// 地址：0x414dd57e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::waitForNextResult() */

undefined4 QFutureInterfaceBase::waitForNextResult(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
  uVar1 = FUN_414dd530(*(undefined4 *)(in_r0 + 4));
  FUN_414dd1d8(auStack_14);
  return uVar1;
}
