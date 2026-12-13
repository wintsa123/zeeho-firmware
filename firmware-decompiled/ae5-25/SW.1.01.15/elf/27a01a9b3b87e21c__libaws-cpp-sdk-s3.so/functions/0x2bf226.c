// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bf226
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Tiering const*, std::vector<Aws::S3::Model::Tiering,
   std::allocator<Aws::S3::Model::Tiering> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
::operator++(__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
             *this)

{
  *(int *)this = *(int *)this + 0x10;
  return this;
}
