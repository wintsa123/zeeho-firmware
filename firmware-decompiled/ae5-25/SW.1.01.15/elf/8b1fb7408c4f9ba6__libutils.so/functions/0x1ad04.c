// 功能：通过过程链接表转发对 android::LogPrinter::~LogPrinter 的调用。
// 名称：~LogPrinter
// 地址：0x1ad04
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::LogPrinter::~LogPrinter(LogPrinter *this)

{
  ~LogPrinter(this);
  return;
}
