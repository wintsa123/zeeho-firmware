// 功能：功能未能确认；函数体调用了 FUN_4158565c、FUN_415835ec。
// 名称：indexes
// 地址：0x4158367a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionRange::indexes() const */

void QItemSelectionRange::indexes(void)

{
  undefined4 *in_r0;
  int iVar1;

  *in_r0 = QListData::shared_null;
  iVar1 = FUN_4158565c();
  if (iVar1 != 0) {
    FUN_415835ec();
  }
  return;
}
