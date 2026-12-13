// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
// 地址：0x3d9d16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter* std::__copy_move<true, false,
   std::random_access_iterator_tag>::__copy_m<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  type *ptVar1;
  EndpointParameter *local_1c;
  EndpointParameter *local_14;
  int local_c;

  local_1c = (EndpointParameter *)param_3;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 2) * -0x11111111; 0 < local_c;
      local_c = local_c + -1) {
    ptVar1 = move<Aws::Endpoint::EndpointParameter&>(local_14);
    Aws::Endpoint::EndpointParameter::operator=(local_1c,ptVar1);
    local_14 = local_14 + 0x3c;
    local_1c = local_1c + 0x3c;
  }
  return local_1c;
}
