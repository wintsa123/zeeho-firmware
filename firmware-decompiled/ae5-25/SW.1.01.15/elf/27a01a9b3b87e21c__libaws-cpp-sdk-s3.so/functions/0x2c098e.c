// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c098e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::MetadataEntry const*,
   std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
::operator++(__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
             *this)

{
  *(int *)this = *(int *)this + 0x38;
  return this;
}
