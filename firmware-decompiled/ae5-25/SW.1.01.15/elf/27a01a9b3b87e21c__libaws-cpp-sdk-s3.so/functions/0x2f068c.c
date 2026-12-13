// 功能：构造 TargetGrant 对象。
// 名称：TargetGrant
// 地址：0x2f068c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetGrant::TargetGrant(Aws::S3::Model::TargetGrant&&) */

TargetGrant * __thiscall
Aws::S3::Model::TargetGrant::TargetGrant(TargetGrant *this,TargetGrant *param_1)

{
  Grantee::Grantee((Grantee *)this,(Grantee *)param_1);
  this[0x78] = param_1[0x78];
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  this[0x80] = param_1[0x80];
  return this;
}
