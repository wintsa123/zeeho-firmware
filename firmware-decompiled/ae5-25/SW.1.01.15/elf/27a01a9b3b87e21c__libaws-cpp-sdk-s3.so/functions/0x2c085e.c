// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c085e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::FilterRule const*,
   std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
::operator++(__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
             *this)

{
  *(int *)this = *(int *)this + 0x24;
  return this;
}
