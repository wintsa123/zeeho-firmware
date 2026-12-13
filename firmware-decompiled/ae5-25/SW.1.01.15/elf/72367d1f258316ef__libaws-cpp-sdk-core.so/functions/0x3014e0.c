// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Internal::EC2MetadataClient,char_const*>
// 地址：0x3014e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
     construct<Aws::Internal::EC2MetadataClient,char_const*>
               (allocator *param_1,EC2MetadataClient *param_2,char **param_3)

{
  construct<Aws::Internal::EC2MetadataClient,char_const*>(param_1,param_2,param_3);
  return;
}
