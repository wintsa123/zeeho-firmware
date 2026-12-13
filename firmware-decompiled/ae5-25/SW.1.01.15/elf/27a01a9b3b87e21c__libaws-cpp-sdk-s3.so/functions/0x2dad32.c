// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2dad32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::TopicConfiguration const*,
   std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> >
   >::__normal_iterator(Aws::S3::Model::TopicConfiguration const* const&) */

__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
                    *this,TopicConfiguration **param_1)

{
  *(TopicConfiguration **)this = *param_1;
  return this;
}
