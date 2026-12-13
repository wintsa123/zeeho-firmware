// 功能：功能未能确认；WifiConnect slot_otaRotate 中可见请求重绘。
// 名称：slot_otaRotate
// 地址：0x158bc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_otaRotate() */

void __thiscall WifiConnect::slot_otaRotate(WifiConnect *this)

{
  *(double *)(this + 0x118) = *(double *)(this + 0x118) + 45.0;
  QWidget::update();
  return;
}
