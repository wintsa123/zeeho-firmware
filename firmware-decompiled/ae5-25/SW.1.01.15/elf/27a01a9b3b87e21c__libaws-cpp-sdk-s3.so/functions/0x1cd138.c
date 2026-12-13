// 功能：构造 BucketInfo 对象。
// 名称：BucketInfo
// 地址：0x1cd138
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketInfo::BucketInfo() */

BucketInfo * __thiscall Aws::S3::Model::BucketInfo::BucketInfo(BucketInfo *this)

{
  *(undefined4 *)this = 0;
  this[4] = (BucketInfo)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (BucketInfo)0x0;
  return this;
}
