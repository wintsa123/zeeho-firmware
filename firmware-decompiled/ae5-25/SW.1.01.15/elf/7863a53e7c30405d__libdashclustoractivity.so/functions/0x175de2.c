// 功能：ScreenInterface：初始化 ui_si_QRCode_font。
// 名称：init_ui_si_QRCode_font
// 地址：0x175de2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_QRCode_font() */

void __thiscall ScreenInterface::init_ui_si_QRCode_font(ScreenInterface *this)

{
  QWidget::setPalette(*(QPalette **)(*(int *)(this + 0x18) + 0x44));
  return;
}
