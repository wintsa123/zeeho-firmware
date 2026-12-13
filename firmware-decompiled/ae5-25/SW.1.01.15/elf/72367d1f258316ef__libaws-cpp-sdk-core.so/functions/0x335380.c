// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Internal::EC2MetadataClient>
// 地址：0x335380
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>
   >::destroy<Aws::Internal::EC2MetadataClient>(std::allocator<Aws::Internal::EC2MetadataClient>&,
   Aws::Internal::EC2MetadataClient*) */

void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
     destroy<Aws::Internal::EC2MetadataClient>(allocator *param_1,EC2MetadataClient *param_2)

{
  __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
  destroy<Aws::Internal::EC2MetadataClient>
            ((new_allocator<Aws::Internal::EC2MetadataClient> *)param_1,param_2);
  return;
}
