// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultSHA1Factory>>
// 地址：0x359056
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSHA1Factory>::shared_ptr<std::allocator<DefaultSHA1Factory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultSHA1Factory>
   >) */

shared_ptr<DefaultSHA1Factory> * __thiscall
std::shared_ptr<DefaultSHA1Factory>::shared_ptr<std::allocator<DefaultSHA1Factory>>
          (shared_ptr<DefaultSHA1Factory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultSHA1Factory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultSHA1Factory>>
            ((__shared_ptr<DefaultSHA1Factory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
