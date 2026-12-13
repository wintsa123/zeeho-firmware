// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2ebc46
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::OptionalObjectAttributes const*,
   std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >
   >::__normal_iterator(Aws::S3::Model::OptionalObjectAttributes const* const&) */

__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::OptionalObjectAttributes_const*,std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
                    *this,OptionalObjectAttributes **param_1)

{
  *(OptionalObjectAttributes **)this = *param_1;
  return this;
}
