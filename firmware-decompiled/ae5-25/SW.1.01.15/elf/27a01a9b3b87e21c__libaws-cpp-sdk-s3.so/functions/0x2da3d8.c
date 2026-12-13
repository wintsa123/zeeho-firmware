// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2da3d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Tiering const*, std::vector<Aws::S3::Model::Tiering,
   std::allocator<Aws::S3::Model::Tiering> > >::__normal_iterator(Aws::S3::Model::Tiering const*
   const&) */

__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                    *this,Tiering **param_1)

{
  *(Tiering **)this = *param_1;
  return this;
}
