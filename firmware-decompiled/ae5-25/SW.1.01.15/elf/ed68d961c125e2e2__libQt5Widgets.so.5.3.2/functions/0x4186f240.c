// 功能：功能未能确认；函数体调用了 FUN_4186dff2。
// 名称：styleSheet
// 地址：0x4186f240
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::styleSheet() const */

QApplication * __thiscall QApplication::styleSheet(QApplication *this)

{
  *(undefined4 *)this = QApplicationPrivate::styleSheet;
  FUN_4186dff2();
  return this;
}
