// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2d812e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CORSRule const*,
   std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> > >::base() const
    */

__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
::base(__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
       *this)

{
  return this;
}
