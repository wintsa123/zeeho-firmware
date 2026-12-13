// 功能：功能未能确认；可见对 QVariantPrivate::registerHandler 的调用。
// 名称：FUN_41891320
// 地址：0x41891320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891320(void)

{
  FUN_4189142c();
  qMetaTypeWidgetsHelper = &PTR_FUN_4189140a_1_41a3a400;
  QVariantPrivate::registerHandler(2,(Handler *)&PTR_FUN_4189128e_1_41a272e8);
  return;
}
