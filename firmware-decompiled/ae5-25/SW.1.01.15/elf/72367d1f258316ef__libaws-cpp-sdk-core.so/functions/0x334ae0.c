// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Internal::EC2MetadataClient,char_const*>
// 地址：0x334ae0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>
   >::construct<Aws::Internal::EC2MetadataClient, char
   const*>(std::allocator<Aws::Internal::EC2MetadataClient>&, Aws::Internal::EC2MetadataClient*,
   char const*&&) */

void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
     construct<Aws::Internal::EC2MetadataClient,char_const*>
               (allocator *param_1,EC2MetadataClient *param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = forward<char_const*>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
  construct<Aws::Internal::EC2MetadataClient,char_const*>
            ((new_allocator<Aws::Internal::EC2MetadataClient> *)param_1,param_2,ppcVar1);
  return;
}
