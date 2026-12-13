// 功能：构造 OwnershipControls 对象。
// 名称：OwnershipControls
// 地址：0x2c8436
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OwnershipControls::OwnershipControls(Aws::S3::Model::OwnershipControls&&) */

OwnershipControls * __thiscall
Aws::S3::Model::OwnershipControls::OwnershipControls
          (OwnershipControls *this,OwnershipControls *param_1)

{
  std::
  vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
  ::vector((vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
            *)this,(vector *)param_1);
  this[0xc] = param_1[0xc];
  return this;
}
