// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d8750
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CompletedPart const*,
   std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart> >
   >::__normal_iterator(Aws::S3::Model::CompletedPart const* const&) */

__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                    *this,CompletedPart **param_1)

{
  *(CompletedPart **)this = *param_1;
  return this;
}
