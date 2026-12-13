// 功能：析构 PrefixPrinter 对象。
// 名称：~PrefixPrinter
// 地址：0x1bb78
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::PrefixPrinter::~PrefixPrinter() */

PrefixPrinter * __thiscall android::PrefixPrinter::~PrefixPrinter(PrefixPrinter *this)

{
  ~PrefixPrinter(this);
  operator_delete(this,0xc);
  return this;
}
