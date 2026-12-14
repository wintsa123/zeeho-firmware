// 功能：实现 SerializePayload[abi:cxx11]：转换、编码或序列化数据；调用 Aws::S3::Model::DeleteBucketRequest::SerializePayload_abi_cxx11_、std::__cxx11::string::string，返回处理结果。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1dbe30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketRequest::SerializePayload[abi:cxx11]() const */

DeleteBucketRequest * __thiscall
Aws::S3::Model::DeleteBucketRequest::SerializePayload_abi_cxx11_(DeleteBucketRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
