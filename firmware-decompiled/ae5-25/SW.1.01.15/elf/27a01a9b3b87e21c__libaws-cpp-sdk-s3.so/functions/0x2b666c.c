// 功能：析构 EventHeaderValue 对象。
// 名称：~EventHeaderValue
// 地址：0x2b666c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::~EventHeaderValue() */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::~EventHeaderValue(EventHeaderValue *this)

{
  Array<unsigned_char>::~Array((Array<unsigned_char> *)(this + 4));
  return this;
}
