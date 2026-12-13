// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1e396c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketInventoryConfigurationRequest::SerializePayload[abi:cxx11]() const */

GetBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketInventoryConfigurationRequest::SerializePayload_abi_cxx11_
          (GetBucketInventoryConfigurationRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
