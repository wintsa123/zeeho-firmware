// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bda72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::LifecycleRule const*,
   std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
::operator++(__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
             *this)

{
  *(int *)this = *(int *)this + 0x160;
  return this;
}
