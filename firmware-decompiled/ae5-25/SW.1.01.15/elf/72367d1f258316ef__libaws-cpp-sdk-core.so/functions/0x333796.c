// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
// 地址：0x333796
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Internal::EC2MetadataClient>::shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,
   char const*>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Internal::EC2MetadataClient> >, char
   const*&&) */

shared_ptr<Aws::Internal::EC2MetadataClient> * __thiscall
std::shared_ptr<Aws::Internal::EC2MetadataClient>::
shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
          (shared_ptr<Aws::Internal::EC2MetadataClient> *this,undefined4 param_2,type *param_3)

{
  char **ppcVar1;

  ppcVar1 = forward<char_const*>(param_3);
  __shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
            ((__shared_ptr<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,ppcVar1);
  return this;
}
