// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bf45a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Rule const*, std::vector<Aws::S3::Model::Rule,
   std::allocator<Aws::S3::Model::Rule> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
::operator++(__normal_iterator<Aws::S3::Model::Rule_const*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
             *this)

{
  *(int *)this = *(int *)this + 0xd0;
  return this;
}
