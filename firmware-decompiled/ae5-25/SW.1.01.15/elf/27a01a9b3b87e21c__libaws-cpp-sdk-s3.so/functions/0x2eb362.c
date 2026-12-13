// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2eb362
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ObjectAttributes const*,
   std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes> >
   >::base() const */

__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
::base(__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
       *this)

{
  return this;
}
