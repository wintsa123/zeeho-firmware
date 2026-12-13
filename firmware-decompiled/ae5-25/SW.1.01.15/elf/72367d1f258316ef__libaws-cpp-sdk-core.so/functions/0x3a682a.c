// 功能：构造 EventHeaderValue 对象。
// 名称：EventHeaderValue
// 地址：0x3a682a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::EventHeaderValue(Aws::Utils::Array<unsigned char>&&) */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::EventHeaderValue(EventHeaderValue *this,Array *param_1)

{
  type *ptVar1;

  *(undefined4 *)this = 6;
  ptVar1 = std::move<Aws::Utils::Array<unsigned_char>&>(param_1);
  Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 4),(Array *)ptVar1);
  *(undefined8 *)(this + 0x10) = 0;
  return this;
}
