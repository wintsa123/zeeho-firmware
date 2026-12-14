// 功能：实现 indexAt：处理相关业务逻辑；调用 QHeaderView::indexAt，读写参数对象字段，返回处理结果。
// 名称：indexAt
// 地址：0x4192a458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::indexAt(QPoint const&) const */

void QHeaderView::indexAt(QPoint *param_1)

{
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
