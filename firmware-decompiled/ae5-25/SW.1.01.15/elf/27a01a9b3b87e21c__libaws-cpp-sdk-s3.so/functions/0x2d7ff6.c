// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d7ff6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Tag const*, std::vector<Aws::S3::Model::Tag,
   std::allocator<Aws::S3::Model::Tag> > >::__normal_iterator(Aws::S3::Model::Tag const* const&) */

__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                    *this,Tag **param_1)

{
  *(Tag **)this = *param_1;
  return this;
}
