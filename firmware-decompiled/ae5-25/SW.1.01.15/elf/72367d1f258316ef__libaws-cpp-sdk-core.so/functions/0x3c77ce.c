// 功能：将 EndpointParameter 区间以移动构造（必要时拷贝）方式搬移到未初始化内存，返回目标尾指针。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x3c77ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c77f2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::__uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>
   >(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__uninitialized_move_if_noexcept_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  EndpointParameter *pEVar2;

  __make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoint::EndpointParameter*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::Endpoint::EndpointParameter,std::move_iterator<Aws::Endpoint::EndpointParameter*>>
                    (param_2);
  pEVar2 = __uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
                     (uVar1,uVar1,param_3,param_4);
  return pEVar2;
}
