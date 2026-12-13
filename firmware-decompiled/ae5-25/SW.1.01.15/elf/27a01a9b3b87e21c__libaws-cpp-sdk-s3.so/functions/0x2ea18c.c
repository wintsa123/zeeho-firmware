// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2ea18c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::construct<Aws::Endpoint::EndpointParameter,
   std::__cxx11::string, std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin>(Aws::Endpoint::EndpointParameter*,
   std::__cxx11::string&&, std::__cxx11::string const&,
   Aws::Endpoint::EndpointParameter::ParameterOrigin&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1,
          string *param_2,string *param_3,ParameterOrigin *param_4)

{
  string *psVar1;
  undefined4 *puVar2;
  EndpointParameter *pEVar3;
  undefined4 uVar4;
  string asStack_48 [24];
  string asStack_30 [28];

  psVar1 = std::forward<std::__cxx11::string>((type *)param_2);
  std::__cxx11::string::string(asStack_48,psVar1);
  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  std::__cxx11::string::string(asStack_30,psVar1);
  puVar2 = (undefined4 *)
           std::forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>((type *)param_4);
  uVar4 = *puVar2;
  pEVar3 = operator_new(0x3c,param_1);
  Aws::Endpoint::EndpointParameter::EndpointParameter(pEVar3,asStack_48,asStack_30,uVar4);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_48);
  return;
}
