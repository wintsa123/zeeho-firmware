// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultAES_GCMFactory>>
// 地址：0x3593ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_GCMFactory>::shared_ptr<std::allocator<DefaultAES_GCMFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultAES_GCMFactory>
   >) */

shared_ptr<DefaultAES_GCMFactory> * __thiscall
std::shared_ptr<DefaultAES_GCMFactory>::shared_ptr<std::allocator<DefaultAES_GCMFactory>>
          (shared_ptr<DefaultAES_GCMFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultAES_GCMFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultAES_GCMFactory>>
            ((__shared_ptr<DefaultAES_GCMFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
