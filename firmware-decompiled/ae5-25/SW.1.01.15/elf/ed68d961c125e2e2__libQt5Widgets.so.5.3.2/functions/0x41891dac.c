// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColormap::initialize、QApplicationPrivate::initializeWidgetFontHash。
// 名称：FUN_41891dac
// 地址：0x41891dac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891dac(void)

{
  QColormap::initialize();
  QApplicationPrivate::initializeWidgetFontHash();
  return;
}
