// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
// 地址：0x1b04b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::
construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
          (new_allocator<Aws::S3::Model::MetadataEntry> *this,MetadataEntry *param_1,
          MetadataEntry *param_2)

{
  construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>(this,param_1,param_2);
  return;
}
