// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::MetadataEntry>
// 地址：0x2f5040
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::destroy<Aws::S3::Model::MetadataEntry>(Aws::S3::Model::MetadataEntry*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::destroy<Aws::S3::Model::MetadataEntry>
          (new_allocator<Aws::S3::Model::MetadataEntry> *this,MetadataEntry *param_1)

{
  Aws::S3::Model::MetadataEntry::~MetadataEntry(param_1);
  return;
}
