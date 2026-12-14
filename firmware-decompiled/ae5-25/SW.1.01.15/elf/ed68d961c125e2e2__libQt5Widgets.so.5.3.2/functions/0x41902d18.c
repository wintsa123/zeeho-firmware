// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetItem::~QWidgetItem，操作全局量 PTR_FUN_41902d18_1_41a2ba08，返回处理结果。
// 名称：FUN_41902d18
// 地址：0x41902d18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItem * FUN_41902d18(QWidgetItem *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41902d18_1_41a2ba08;
  QWidgetItem::~QWidgetItem(param_1);
  return param_1;
}
