// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultCRC32CFactory>>
// 地址：0x358fba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultCRC32CFactory>::shared_ptr<std::allocator<DefaultCRC32CFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultCRC32CFactory>
   >) */

shared_ptr<DefaultCRC32CFactory> * __thiscall
std::shared_ptr<DefaultCRC32CFactory>::shared_ptr<std::allocator<DefaultCRC32CFactory>>
          (shared_ptr<DefaultCRC32CFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultCRC32CFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultCRC32CFactory>>
            ((__shared_ptr<DefaultCRC32CFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
