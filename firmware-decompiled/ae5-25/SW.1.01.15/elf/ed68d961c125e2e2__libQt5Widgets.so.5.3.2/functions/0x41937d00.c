// 功能：实现 rowSpan：处理相关业务逻辑；调用 QTableView::rowSpan、FUN_4193704e，读写参数对象字段，返回处理结果。
// 名称：rowSpan
// 地址：0x41937d00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowSpan(int, int) const */

int QTableView::rowSpan(int param_1,int param_2)

{
  int in_r3;
  int local_1c [2];
  int local_14;

  local_1c[0] = param_2;
  local_14 = in_r3;
  FUN_4193704e(local_1c,*(undefined4 *)(param_1 + 4),param_2);
  return (local_14 - local_1c[0]) + 1;
}
