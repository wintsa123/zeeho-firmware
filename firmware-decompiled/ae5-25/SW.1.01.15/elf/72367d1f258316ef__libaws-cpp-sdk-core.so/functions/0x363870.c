// 功能：析构 EventStreamEncoder 对象。
// 名称：~EventStreamEncoder
// 地址：0x363870
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamEncoder::~EventStreamEncoder() */

EventStreamEncoder * __thiscall
Aws::Utils::Event::EventStreamEncoder::~EventStreamEncoder(EventStreamEncoder *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
