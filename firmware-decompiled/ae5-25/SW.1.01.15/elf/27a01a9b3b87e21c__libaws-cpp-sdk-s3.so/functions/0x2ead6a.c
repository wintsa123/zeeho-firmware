// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,bool,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2ead6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::construct<Aws::Endpoint::EndpointParameter,
   std::__cxx11::string, bool,
   Aws::Endpoint::EndpointParameter::ParameterOrigin>(Aws::Endpoint::EndpointParameter*,
   std::__cxx11::string&&, bool&&, Aws::Endpoint::EndpointParameter::ParameterOrigin&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,bool,Aws::Endpoint::EndpointParameter::ParameterOrigin>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1,
          string *param_2,bool *param_3,ParameterOrigin *param_4)

{
  bool bVar1;
  string *psVar2;
  bool *pbVar3;
  undefined4 *puVar4;
  EndpointParameter *pEVar5;
  undefined4 uVar6;
  string asStack_30 [28];

  psVar2 = std::forward<std::__cxx11::string>((type *)param_2);
  std::__cxx11::string::string(asStack_30,psVar2);
  pbVar3 = std::forward<bool>((type *)param_3);
  bVar1 = *pbVar3;
  puVar4 = (undefined4 *)
           std::forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>((type *)param_4);
  uVar6 = *puVar4;
  pEVar5 = operator_new(0x3c,param_1);
  Aws::Endpoint::EndpointParameter::EndpointParameter(pEVar5,asStack_30,bVar1,uVar6);
  std::__cxx11::string::~string(asStack_30);
  return;
}
