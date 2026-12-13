// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3c100c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::_M_deallocate(Aws::Utils::Threading::ThreadTask**, unsigned int) */

void __thiscall
std::
_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
::_M_deallocate(_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                *this,ThreadTask **param_1,uint param_2)

{
  if (param_1 != (ThreadTask **)0x0) {
    allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
