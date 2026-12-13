// 功能：析构 LogTextOutput 对象。
// 名称：~LogTextOutput
// 地址：0x2ceb0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::LogTextOutput::~LogTextOutput() */

LogTextOutput * __thiscall android::LogTextOutput::~LogTextOutput(LogTextOutput *this)

{
  ~LogTextOutput(this);
  operator_delete(this,0x2c);
  return this;
}
