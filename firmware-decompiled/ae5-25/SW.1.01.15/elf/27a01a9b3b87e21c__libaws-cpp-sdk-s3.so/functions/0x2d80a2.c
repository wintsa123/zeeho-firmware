// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2d80a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::LifecycleRule const*,
   std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule> >
   >::base() const */

__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
::base(__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
       *this)

{
  return this;
}
