// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d9acc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ObjectIdentifier const*,
   std::vector<Aws::S3::Model::ObjectIdentifier, std::allocator<Aws::S3::Model::ObjectIdentifier> >
   >::__normal_iterator(Aws::S3::Model::ObjectIdentifier const* const&) */

__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                    *this,ObjectIdentifier **param_1)

{
  *(ObjectIdentifier **)this = *param_1;
  return this;
}
