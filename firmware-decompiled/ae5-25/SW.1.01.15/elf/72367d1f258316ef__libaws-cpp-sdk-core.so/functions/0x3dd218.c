// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>
// 地址：0x3dd218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue>::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue, true>(std::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue>&&) */

pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>::
pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>
          (pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue> *this,pair *param_1)

{
  string *psVar1;
  EventHeaderValue *pEVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  pEVar2 = forward<Aws::Utils::Event::EventHeaderValue>((type *)(param_1 + 0x18));
  Aws::Utils::Event::EventHeaderValue::EventHeaderValue((EventHeaderValue *)(this + 0x18),pEVar2);
  return this;
}
