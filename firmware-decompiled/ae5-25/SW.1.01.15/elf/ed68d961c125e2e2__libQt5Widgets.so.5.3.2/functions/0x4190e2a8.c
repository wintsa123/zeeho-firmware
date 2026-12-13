// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextFormat::QTextFormat 的调用。
// 名称：FUN_4190e2a8
// 地址：0x4190e2a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCursor * FUN_4190e2a8(QTextCursor *param_1,QTextCursor *param_2)

{
  QTextCursor::QTextCursor(param_1,param_2);
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 4),(QTextFormat *)(param_2 + 4));
  return param_1;
}
