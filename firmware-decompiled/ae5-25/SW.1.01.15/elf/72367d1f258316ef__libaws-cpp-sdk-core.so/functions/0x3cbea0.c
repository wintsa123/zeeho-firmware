// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Threading::DefaultExecutor>>
// 地址：0x3cbea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Threading::DefaultExecutor,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Threading::DefaultExecutor>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Threading::DefaultExecutor>
   >) */

__shared_ptr<Aws::Utils::Threading::DefaultExecutor,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Threading::DefaultExecutor,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Threading::DefaultExecutor>>
          (__shared_ptr<Aws::Utils::Threading::DefaultExecutor,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Threading::DefaultExecutor,std::allocator<Aws::Utils::Threading::DefaultExecutor>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Utils::Threading::DefaultExecutor,Aws::Utils::Threading::DefaultExecutor>
            ((DefaultExecutor *)this);
  return this;
}
