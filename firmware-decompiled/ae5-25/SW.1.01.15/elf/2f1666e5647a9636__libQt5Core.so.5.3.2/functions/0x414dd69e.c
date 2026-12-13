// 功能：功能未能确认；函数体调用了 FUN_414de02c、FUN_414d5462。
// 名称：progressText
// 地址：0x414dd69e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::progressText() const */

void QFutureInterfaceBase::progressText(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*(int *)(in_r1 + 4) + 8);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 100);
  FUN_414d5462();
  FUN_414dd1d8(auStack_14);
  return;
}
