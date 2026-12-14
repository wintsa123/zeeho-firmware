// 功能：把源迭代器区间（元素 Aws::Endpoint::EndpointParameter）逐元素拷贝构造到 Aws::Endpoint::EndpointParameter* 指向的未初始化目标存储（uninitialized_copy），返回目标末指针。
// 名称：uninitialized_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
// 地址：0x3d39ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003d39e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::uninitialized_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   Aws::Endpoint::EndpointParameter*>(std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   std::move_iterator<Aws::Endpoint::EndpointParameter*>, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::
uninitialized_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
