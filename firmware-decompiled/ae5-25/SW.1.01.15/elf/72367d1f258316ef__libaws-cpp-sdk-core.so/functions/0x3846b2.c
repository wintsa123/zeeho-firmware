// 功能：ClientContextParameters 的 SetBooleanParameter 实现：创建布尔型 EndpointParameter 并写入参数表。
// 名称：SetBooleanParameter
// 地址：0x3846b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ClientContextParameters::SetBooleanParameter(std::__cxx11::string, bool) */

void __thiscall
Aws::Endpoint::ClientContextParameters::SetBooleanParameter
          (ClientContextParameters *this,string *param_2,undefined1 param_3)

{
  type *ptVar1;
  EndpointParameter aEStack_5c [60];
  string asStack_20 [24];

  ptVar1 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string(asStack_20,(string *)ptVar1);
  EndpointParameter::EndpointParameter(aEStack_5c,asStack_20,param_3,2);
  SetParameter(this,aEStack_5c);
  EndpointParameter::~EndpointParameter(aEStack_5c);
  std::__cxx11::string::~string(asStack_20);
  return;
}
