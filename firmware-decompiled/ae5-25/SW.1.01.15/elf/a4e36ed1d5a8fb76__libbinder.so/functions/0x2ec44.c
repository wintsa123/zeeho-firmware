// 功能：析构 BufferedTextOutput 对象。
// 名称：~BufferedTextOutput
// 地址：0x2ec44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::~BufferedTextOutput() */

BufferedTextOutput * __thiscall
android::BufferedTextOutput::~BufferedTextOutput(BufferedTextOutput *this)

{
  ~BufferedTextOutput(this);
  operator_delete(this,0x2c);
  return this;
}
