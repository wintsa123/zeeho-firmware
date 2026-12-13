// 功能：构造 TargetGrant 对象。
// 名称：TargetGrant
// 地址：0x222040
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetGrant::TargetGrant() */

TargetGrant * __thiscall Aws::S3::Model::TargetGrant::TargetGrant(TargetGrant *this)

{
  Grantee::Grantee((Grantee *)this);
  this[0x78] = (TargetGrant)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (TargetGrant)0x0;
  return this;
}
