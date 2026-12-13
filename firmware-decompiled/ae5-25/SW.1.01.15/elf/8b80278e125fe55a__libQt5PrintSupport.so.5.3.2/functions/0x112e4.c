// 功能：析构 QPlatformPrinterSupportPlugin 对象。
// 名称：~QPlatformPrinterSupportPlugin
// 地址：0x112e4
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPrinterSupportPlugin::~QPlatformPrinterSupportPlugin() */

QPlatformPrinterSupportPlugin * __thiscall
QPlatformPrinterSupportPlugin::~QPlatformPrinterSupportPlugin(QPlatformPrinterSupportPlugin *this)

{
  ~QPlatformPrinterSupportPlugin(this);
  operator_delete(this);
  return this;
}
