// 功能：把源迭代器区间（元素 std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,allocator<Aws::Endpoint::EndpointParameter>>const>）逐元素拷贝构造到 std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,allocator<Aws::Endpoint::EndpointParameter>>const>* 指向的未初始化目标存储（uninitialized_copy），返回目标末指针。
// 名称：uninitialized_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
// 地址：0x3ce062
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*
   std::uninitialized_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >
   const>*>(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*) */

reference_wrapper *
std::
uninitialized_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
          (reference_wrapper *param_1,reference_wrapper *param_2,reference_wrapper *param_3)

{
  reference_wrapper *prVar1;

  prVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
                     (param_1,param_2,param_3);
  return prVar1;
}
