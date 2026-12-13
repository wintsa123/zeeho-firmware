// 功能：功能未能确认；可见对 QPlatformScreen::QPlatformScreen、QPlatformCursor::QPlatformCursor 的调用。
// 名称：FUN_0001963a
// 地址：0x1963a
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_0001963a(QPlatformScreen *param_1)

{
  QPlatformCursor *this;

  QPlatformScreen::QPlatformScreen(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00019c58_1_0002fbac;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 799;
  *(undefined4 *)(param_1 + 0x14) = 599;
  this = operator_new(0x10);
  QPlatformCursor::QPlatformCursor(this);
  *(QPlatformCursor **)(param_1 + 0x18) = this;
  *(undefined ***)this = &PTR_metaObject_0002fb64;
  *(undefined4 *)(this + 8) = 10;
  *(undefined4 *)(this + 0xc) = 10;
  return param_1;
}
