// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e6458
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,
   std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >
   >::__normal_iterator(Aws::S3::Model::IntelligentTieringConfiguration* const&) */

__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::IntelligentTieringConfiguration*,std::vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>>
                    *this,IntelligentTieringConfiguration **param_1)

{
  *(IntelligentTieringConfiguration **)this = *param_1;
  return this;
}
