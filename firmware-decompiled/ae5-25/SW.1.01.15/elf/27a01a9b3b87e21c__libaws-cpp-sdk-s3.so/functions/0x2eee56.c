// 功能：实现 __destroy<Aws::Endpoint::EndpointParameter*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>、__addressof<Aws::Endpoint::EndpointParameter>、_Destroy<Aws::Endpoint::EndpointParameter>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::Endpoint::EndpointParameter*>
// 地址：0x2eee56
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*) */

void std::_Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  EndpointParameter *pEVar1;
  EndpointParameter *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x3c) {
    pEVar1 = __addressof<Aws::Endpoint::EndpointParameter>(local_c);
    _Destroy<Aws::Endpoint::EndpointParameter>(pEVar1);
  }
  return;
}
