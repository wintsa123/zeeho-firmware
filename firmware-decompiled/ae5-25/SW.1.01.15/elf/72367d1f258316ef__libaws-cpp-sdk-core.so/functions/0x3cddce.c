// 功能：带分配器的未初始化拷贝：把源区间（元素 Aws::Endpoint::EndpointParameter，可能是 move_iterator）逐元素用 Aws::Endpoint::EndpointParameter 构造到目标 Aws::Endpoint::EndpointParameter* 指向的存储，返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x3cddce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003cdde2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter>(std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   std::move_iterator<Aws::Endpoint::EndpointParameter*>, Aws::Endpoint::EndpointParameter*,
   std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = uninitialized_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
