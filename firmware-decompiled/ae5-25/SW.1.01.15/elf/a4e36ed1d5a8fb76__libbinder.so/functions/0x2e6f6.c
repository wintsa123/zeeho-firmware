// 功能：析构 TextOutput 对象。
// 名称：~TextOutput
// 地址：0x2e6f6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TextOutput::~TextOutput() */

TextOutput * __thiscall android::TextOutput::~TextOutput(TextOutput *this)

{
  ~TextOutput(this);
  operator_delete(this,4);
  return this;
}
