// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1da4a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::SerializePayload[abi:cxx11]()
   const */

DeleteBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest::SerializePayload_abi_cxx11_
          (DeleteBucketIntelligentTieringConfigurationRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
