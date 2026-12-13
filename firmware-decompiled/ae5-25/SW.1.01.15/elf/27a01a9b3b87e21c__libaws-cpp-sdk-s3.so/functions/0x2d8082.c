// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d8082
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::LifecycleRule const*,
   std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule> >
   >::__normal_iterator(Aws::S3::Model::LifecycleRule const* const&) */

__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
                    *this,LifecycleRule **param_1)

{
  *(LifecycleRule **)this = *param_1;
  return this;
}
