// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Auth::ProcessCredentialsProvider>>
// 地址：0x3c36b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::ProcessCredentialsProvider>::shared_ptr<std::allocator<Aws::Auth::ProcessCredentialsProvider>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::ProcessCredentialsProvider>
   >) */

shared_ptr<Aws::Auth::ProcessCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::ProcessCredentialsProvider>::
shared_ptr<std::allocator<Aws::Auth::ProcessCredentialsProvider>>
          (shared_ptr<Aws::Auth::ProcessCredentialsProvider> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Auth::ProcessCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Auth::ProcessCredentialsProvider>>
            ((__shared_ptr<Aws::Auth::ProcessCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2);
  return this;
}
