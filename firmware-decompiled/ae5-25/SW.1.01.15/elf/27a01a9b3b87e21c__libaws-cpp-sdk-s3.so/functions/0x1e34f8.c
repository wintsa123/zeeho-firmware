// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：SerializePayload[abi:cxx11]
// 地址：0x1e34f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketIntelligentTieringConfigurationRequest::SerializePayload[abi:cxx11]()
   const */

GetBucketIntelligentTieringConfigurationRequest * __thiscall
Aws::S3::Model::GetBucketIntelligentTieringConfigurationRequest::SerializePayload_abi_cxx11_
          (GetBucketIntelligentTieringConfigurationRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}
