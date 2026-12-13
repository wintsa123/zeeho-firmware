// 功能：功能未能确认；可见对 QTextEdit 的调用。
// 名称：FUN_4191a90c
// 地址：0x4191a90c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextEdit * FUN_4191a90c(QTextEdit *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2c664;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a934_1_41a2c758;
  QTextEdit::~QTextEdit(param_1);
  return param_1;
}
