// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::MetadataEntry>
// 地址：0x2ebee4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>
   >::destroy<Aws::S3::Model::MetadataEntry>(std::allocator<Aws::S3::Model::MetadataEntry>&,
   Aws::S3::Model::MetadataEntry*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
     destroy<Aws::S3::Model::MetadataEntry>(allocator *param_1,MetadataEntry *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::destroy<Aws::S3::Model::MetadataEntry>
            ((new_allocator<Aws::S3::Model::MetadataEntry> *)param_1,param_2);
  return;
}
