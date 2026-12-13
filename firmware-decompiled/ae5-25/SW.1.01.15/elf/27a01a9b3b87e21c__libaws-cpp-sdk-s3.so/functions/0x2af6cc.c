// 功能：返回表达式 this + 0x18 的值。
// 名称：getSecretKeyId[abi:cxx11]
// 地址：0x2af6cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::getSecretKeyId[abi:cxx11]() const */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::getSecretKeyId_abi_cxx11_(S3ExpressIdentity *this)

{
  return this + 0x18;
}
