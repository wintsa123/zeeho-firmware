// 功能：功能未能确认；可见对 QListView 的调用。
// 名称：FUN_41993b10
// 地址：0x41993b10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QListView * FUN_41993b10(QListView *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419937c2_1_41a31064;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993b30_1_41a311dc;
  QListView::~QListView(param_1);
  return param_1;
}
