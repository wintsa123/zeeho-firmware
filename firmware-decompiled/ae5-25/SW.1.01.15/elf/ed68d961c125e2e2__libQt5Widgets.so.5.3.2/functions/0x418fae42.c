// 功能：实现 indexOf：处理相关业务逻辑；调用 QTabWidget::indexOf，操作全局量 LAB_41864edc，读写参数对象字段，返回处理结果。
// 名称：indexOf
// 地址：0x418fae42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::indexOf(QWidget*) const */

void QTabWidget::indexOf(QWidget *param_1)

{
  (*(code *)&LAB_41864edc)(*(undefined4 *)(*(int *)(param_1 + 4) + 0x104));
  return;
}
