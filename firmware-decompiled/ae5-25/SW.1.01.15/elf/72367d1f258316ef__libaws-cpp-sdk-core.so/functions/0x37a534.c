// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::Endpoint::AWSEndpoint const&, Aws::Http::HttpMethod, std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, unsigned long long, char const*, char const*, char const*, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl
// 地址：0x37a534
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl(Aws::Endpoint::AWSEndpoint const&,
   Aws::Http::HttpMethod, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, unsigned long long, char const*, char const*, char const*,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

undefined4
Aws::Client::AWSUrlPresigner::GeneratePresignedUrl
          (undefined4 param_1,undefined4 param_2,AWSEndpoint *param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,shared_ptr *param_12)

{
  bool bVar1;
  Optional *pOVar2;
  Optional<Aws::Internal::Endpoint::EndpointAttributes> *pOVar3;
  EndpointAuthScheme *pEVar4;
  Optional<std::__cxx11::string> *pOVar5;
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_1c [8];
  undefined4 local_14;

  local_14 = Endpoint::AWSEndpoint::GetURI(param_3);
  pOVar2 = (Optional *)Endpoint::AWSEndpoint::GetAttributes(param_3);
  bVar1 = Crt::Optional::operator_cast_to_bool(pOVar2);
  if (bVar1) {
    pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_3);
    pEVar4 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
    Internal::Endpoint::EndpointAuthScheme::GetName_abi_cxx11_(pEVar4);
    param_9 = std::__cxx11::string::c_str();
    pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_3);
    pEVar4 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
    pOVar2 = (Optional *)Internal::Endpoint::EndpointAuthScheme::GetSigningRegion_abi_cxx11_(pEVar4)
    ;
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar2);
    if (bVar1) {
      pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_3);
      pEVar4 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
      pOVar5 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningRegion_abi_cxx11_(pEVar4);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar5);
      param_10 = std::__cxx11::string::c_str();
    }
    pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_3);
    pEVar4 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
    pOVar2 = (Optional *)
             Internal::Endpoint::EndpointAuthScheme::GetSigningRegionSet_abi_cxx11_(pEVar4);
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar2);
    if (bVar1) {
      pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_3);
      pEVar4 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
      pOVar5 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningRegionSet_abi_cxx11_(pEVar4);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar5);
      param_10 = std::__cxx11::string::c_str();
    }
    pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
             Endpoint::AWSEndpoint::GetAttributes(param_3);
    pEVar4 = (EndpointAuthScheme *)
             Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
    pOVar2 = (Optional *)Internal::Endpoint::EndpointAuthScheme::GetSigningName_abi_cxx11_(pEVar4);
    bVar1 = Crt::Optional::operator_cast_to_bool(pOVar2);
    if (bVar1) {
      pOVar3 = (Optional<Aws::Internal::Endpoint::EndpointAttributes> *)
               Endpoint::AWSEndpoint::GetAttributes(param_3);
      pEVar4 = (EndpointAuthScheme *)
               Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator->(pOVar3);
      pOVar5 = (Optional<std::__cxx11::string> *)
               Internal::Endpoint::EndpointAuthScheme::GetSigningName_abi_cxx11_(pEVar4);
      Crt::Optional<std::__cxx11::string>::operator->(pOVar5);
      param_11 = std::__cxx11::string::c_str();
    }
  }
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr(asStack_1c,param_12);
  GeneratePresignedUrl
            (param_1,param_2,local_14,param_4,param_10,param_11,param_9,param_5,param_7,param_8,
             asStack_1c);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_1c);
  return param_1;
}
