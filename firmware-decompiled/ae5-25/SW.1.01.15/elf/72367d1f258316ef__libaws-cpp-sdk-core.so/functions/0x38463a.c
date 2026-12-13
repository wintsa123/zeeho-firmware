// 功能：功能未能确认；可见对 std::__cxx11::string::string、EndpointParameter::EndpointParameter 的调用。
// 名称：SetStringParameter
// 地址：0x38463a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ClientContextParameters::SetStringParameter(std::__cxx11::string,
   std::__cxx11::string) */

void __thiscall
Aws::Endpoint::ClientContextParameters::SetStringParameter
          (ClientContextParameters *this,string *param_2,string *param_3)

{
  type *ptVar1;
  EndpointParameter aEStack_74 [60];
  string asStack_38 [24];
  string asStack_20 [24];

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string(asStack_38,(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string(asStack_20,(string *)ptVar1);
  EndpointParameter::EndpointParameter(aEStack_74,asStack_38,asStack_20,2);
  SetParameter(this,aEStack_74);
  EndpointParameter::~EndpointParameter(aEStack_74);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_38);
  return;
}
