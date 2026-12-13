// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2db01c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::OwnershipControlsRule const*,
   std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >
   >::__normal_iterator(Aws::S3::Model::OwnershipControlsRule const* const&) */

__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::OwnershipControlsRule_const*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
                    *this,OwnershipControlsRule **param_1)

{
  *(OwnershipControlsRule **)this = *param_1;
  return this;
}
