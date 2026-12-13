// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>
// 地址：0x3b03ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>::pair<std::__cxx11::string,
   Aws::Utils::Event::EventHeaderValue, true>(std::__cxx11::string const&,
   Aws::Utils::Event::EventHeaderValue const&) */

pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue> * __thiscall
std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>::
pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,true>
          (pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue> *this,string *param_1,
          EventHeaderValue *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  Aws::Utils::Event::EventHeaderValue::EventHeaderValue((EventHeaderValue *)(this + 0x18),param_2);
  return this;
}
