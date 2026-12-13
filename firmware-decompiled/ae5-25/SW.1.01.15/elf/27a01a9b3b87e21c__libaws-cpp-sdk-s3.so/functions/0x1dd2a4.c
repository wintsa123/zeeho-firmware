// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1dd2a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectRequest::SerializePayload[abi:cxx11]() const */

DeleteObjectRequest * __thiscall
Aws::S3::Model::DeleteObjectRequest::SerializePayload_abi_cxx11_(DeleteObjectRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
