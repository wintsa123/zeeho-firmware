// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultSecureRandFactory>>
// 地址：0x35953e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSecureRandFactory>::shared_ptr<std::allocator<DefaultSecureRandFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultSecureRandFactory>
   >) */

shared_ptr<DefaultSecureRandFactory> * __thiscall
std::shared_ptr<DefaultSecureRandFactory>::shared_ptr<std::allocator<DefaultSecureRandFactory>>
          (shared_ptr<DefaultSecureRandFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultSecureRandFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultSecureRandFactory>>
            ((__shared_ptr<DefaultSecureRandFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
