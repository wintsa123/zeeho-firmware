// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1fa820
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListDirectoryBucketsRequest::SerializePayload[abi:cxx11]() const */

ListDirectoryBucketsRequest * __thiscall
Aws::S3::Model::ListDirectoryBucketsRequest::SerializePayload_abi_cxx11_
          (ListDirectoryBucketsRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
