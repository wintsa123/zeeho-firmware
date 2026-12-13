// 功能：功能未能确认；可见对 QPixmap 的调用。
// 名称：FUN_41adb174
// 地址：0x41adb174
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41adb174(QPixmap *param_1)

{
  QPixmap::~QPixmap(param_1);
  if (DAT_41bfa7c4 == -1) {
    DAT_41bfa7c4 = -2;
  }
  return param_1;
}
