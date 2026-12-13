// 功能：功能未能确认；可见对 QCursor::QCursor 的调用。
// 名称：FUN_41aedd4e
// 地址：0x41aedd4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QCursor * FUN_41aedd4e(QCursor *param_1,QCursor *param_2)

{
  if (param_2 == (QCursor *)0x0) {
    QCursor::QCursor(param_1);
  }
  else {
    QCursor::QCursor(param_1,param_2);
  }
  return param_1;
}
