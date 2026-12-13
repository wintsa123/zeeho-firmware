// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultAES_CTRFactory>>
// 地址：0x359352
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_CTRFactory>::shared_ptr<std::allocator<DefaultAES_CTRFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultAES_CTRFactory>
   >) */

shared_ptr<DefaultAES_CTRFactory> * __thiscall
std::shared_ptr<DefaultAES_CTRFactory>::shared_ptr<std::allocator<DefaultAES_CTRFactory>>
          (shared_ptr<DefaultAES_CTRFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultAES_CTRFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultAES_CTRFactory>>
            ((__shared_ptr<DefaultAES_CTRFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
