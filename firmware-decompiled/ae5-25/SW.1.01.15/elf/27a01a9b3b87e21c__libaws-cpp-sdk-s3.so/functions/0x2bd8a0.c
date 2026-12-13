// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bd8a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Tag const*, std::vector<Aws::S3::Model::Tag,
   std::allocator<Aws::S3::Model::Tag> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
::operator++(__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
             *this)

{
  *(int *)this = *(int *)this + 0x38;
  return this;
}
