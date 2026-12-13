// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e6b90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::MetricsConfiguration*,
   std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration> >
   >::__normal_iterator(Aws::S3::Model::MetricsConfiguration* const&) */

__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::MetricsConfiguration*,std::vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>>
                    *this,MetricsConfiguration **param_1)

{
  *(MetricsConfiguration **)this = *param_1;
  return this;
}
