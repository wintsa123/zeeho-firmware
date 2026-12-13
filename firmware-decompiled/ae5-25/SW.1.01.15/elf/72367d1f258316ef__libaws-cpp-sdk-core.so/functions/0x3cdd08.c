// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x3cdd08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::destroy<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
destroy<Aws::Endpoint::EndpointParameter>
          (new_allocator<Aws::Endpoint::EndpointParameter> *this,EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter((EndpointParameter *)param_1);
  return;
}
