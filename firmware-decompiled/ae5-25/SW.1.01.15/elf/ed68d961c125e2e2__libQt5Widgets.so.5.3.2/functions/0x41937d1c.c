// 功能：功能未能确认；函数体调用了 FUN_4193704e。
// 名称：columnSpan
// 地址：0x41937d1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::columnSpan(int, int) const */

int QTableView::columnSpan(int param_1,int param_2)

{
  int in_r2;
  int unaff_r4;
  int iStack_1c;
  int local_18;

  iStack_1c = param_2;
  local_18 = in_r2;
  FUN_4193704e(&iStack_1c,*(undefined4 *)(param_1 + 4),param_2);
  return (unaff_r4 - local_18) + 1;
}
