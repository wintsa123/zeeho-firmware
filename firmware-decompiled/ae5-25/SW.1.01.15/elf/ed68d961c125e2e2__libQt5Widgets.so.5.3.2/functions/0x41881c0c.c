// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：qt_qwidget_data
// 地址：0x41881c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qwidget_data(QWidget*) */

undefined4 qt_qwidget_data(QWidget *param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
