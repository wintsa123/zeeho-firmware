// 功能：返回表达式 this + 0xcc 的值。
// 名称：GetPrefix[abi:cxx11]
// 地址：0x2b525e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::GetPrefix[abi:cxx11]() const */

ListObjectsV2Request * __thiscall
Aws::S3::Model::ListObjectsV2Request::GetPrefix_abi_cxx11_(ListObjectsV2Request *this)

{
  return this + 0xcc;
}
