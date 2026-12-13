// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2d7f6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::Grant const*, std::vector<Aws::S3::Model::Grant,
   std::allocator<Aws::S3::Model::Grant> > >::__normal_iterator(Aws::S3::Model::Grant const* const&)
    */

__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                    *this,Grant **param_1)

{
  *(Grant **)this = *param_1;
  return this;
}
