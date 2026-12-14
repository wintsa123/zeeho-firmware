// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListView::~QListView，操作全局量 PTR_LAB_419937c2_1_41a31064、PTR_LAB_41993b30_1_41a311dc，读写参数对象字段，返回处理结果。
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
