// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：qt_widget_private
// 地址：0x41881c10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_widget_private(QWidget*) */

undefined4 qt_widget_private(QWidget *param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
