// 功能：功能未能确认；可见对 allocator、_S_max_size 的调用。
// 名称：_S_check_init_len
// 地址：0x2ee770
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::_S_check_init_len(unsigned int, std::allocator<Aws::Endpoint::EndpointParameter> const&) */

uint std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_S_check_init_len(uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<Aws::Endpoint::EndpointParameter>::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<Aws::Endpoint::EndpointParameter>::~allocator
            ((allocator<Aws::Endpoint::EndpointParameter> *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
