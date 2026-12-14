// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4189142c、QVariantPrivate::registerHandler，操作全局量 PTR_FUN_4189140a_1_41a3a400、PTR_FUN_4189128e_1_41a272e8。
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
