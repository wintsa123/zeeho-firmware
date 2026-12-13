// 功能：功能未能确认；可见对 QTableView::verticalHeader 的调用。
// 名称：FUN_00021e88
// 地址：0x21e88
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00021e88(void)

{
  int iVar1;

  FUN_0002192e();
  iVar1 = FUN_000240e8();
  if (iVar1 == 0) {
    return;
  }
  QTableView::verticalHeader();
  return;
}
