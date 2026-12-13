// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::MetadataEntry>
// 地址：0x1c4bac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
     destroy<Aws::S3::Model::MetadataEntry>(allocator *param_1,MetadataEntry *param_2)

{
  destroy<Aws::S3::Model::MetadataEntry>(param_1,param_2);
  return;
}
