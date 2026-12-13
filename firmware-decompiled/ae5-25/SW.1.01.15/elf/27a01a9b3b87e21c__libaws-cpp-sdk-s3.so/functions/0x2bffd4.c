// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bffd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >::begin()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::begin
          (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *this)

{
  undefined4 local_10;
  TargetGrant *local_c;

  local_c = *(TargetGrant **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
                       *)&local_10,&local_c);
  return local_10;
}
