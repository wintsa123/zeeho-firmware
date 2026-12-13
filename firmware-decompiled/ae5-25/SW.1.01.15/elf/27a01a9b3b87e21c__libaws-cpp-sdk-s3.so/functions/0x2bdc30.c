// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x2bdc30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CORSRule const*,
   std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
::operator*(__normal_iterator<Aws::S3::Model::CORSRule_const*,std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>>
            *this)

{
  return *(undefined4 *)this;
}
