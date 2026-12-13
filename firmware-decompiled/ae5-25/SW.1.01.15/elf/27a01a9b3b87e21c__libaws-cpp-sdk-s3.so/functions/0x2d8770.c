// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2d8770
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::CompletedPart const*,
   std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart> >
   >::base() const */

__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
::base(__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
       *this)

{
  return this;
}
