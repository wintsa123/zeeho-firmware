// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d4eb2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >::end() */

undefined4 __thiscall
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::end(vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::OwnershipControlsRule*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::OwnershipControlsRule*,std::vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>>
                       *)&local_c,(OwnershipControlsRule **)(this + 4));
  return local_c;
}
