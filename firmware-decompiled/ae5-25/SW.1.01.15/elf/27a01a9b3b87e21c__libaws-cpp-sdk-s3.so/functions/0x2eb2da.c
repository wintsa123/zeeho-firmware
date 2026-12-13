// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2eb2da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ObjectAttributes const*,
   std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes> >
   >::__normal_iterator(Aws::S3::Model::ObjectAttributes const* const&) */

__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
                    *this,ObjectAttributes **param_1)

{
  *(ObjectAttributes **)this = *param_1;
  return this;
}
