// 功能：功能未能确认；函数体调用了 FUN_414dc9cc、FUN_414d7bdc。
// 名称：platformSelectors
// 地址：0x41574372
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::platformSelectors() */

void QFileSelectorPrivate::platformSelectors(void)

{
  undefined4 *in_r0;
  undefined *local_14 [2];

  *in_r0 = QListData::shared_null;
  local_14[0] = &DAT_416847c0;
  FUN_414dc9cc();
  FUN_414d7bdc(local_14);
  local_14[0] = &DAT_416847dc;
  FUN_414dc9cc();
  FUN_414d7bdc(local_14);
  return;
}
