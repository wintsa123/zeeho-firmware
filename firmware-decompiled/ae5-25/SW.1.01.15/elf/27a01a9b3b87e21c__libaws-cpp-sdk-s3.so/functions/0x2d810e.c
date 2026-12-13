// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d810e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CORSRule const*,
   std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >
   >::__normal_iterator(Aws::S3::Model::CORSRule const* const&) */

__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
                    *this,CORSRule **param_1)

{
  *(CORSRule **)this = *param_1;
  return this;
}
