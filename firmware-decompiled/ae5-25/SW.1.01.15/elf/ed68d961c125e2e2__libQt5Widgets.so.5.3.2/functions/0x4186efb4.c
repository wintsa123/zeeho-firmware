// 功能：功能未能确认。
// 名称：globalStrut
// 地址：0x4186efb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::globalStrut() */

QApplication * __thiscall QApplication::globalStrut(QApplication *this)

{
  undefined4 uVar1;

  uVar1 = QApplicationPrivate::app_strut._4_4_;
  *(undefined4 *)this = (undefined4)QApplicationPrivate::app_strut;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
