// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：UploadPartCopy
// 地址：0x1ad49c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy(AlibabaCloud::OSS::UploadPartCopyRequest
   const&, AlibabaCloud::OSS::MultipartUploadCryptoContext const&) const */

UploadPartCopyRequest *
AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy
          (UploadPartCopyRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  OssError aOStack_a0 [96];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"EncryptionClientError",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"Not Support this operation.",aaStack_c);
  OssError::OssError(aOStack_a0,asStack_40,asStack_24);
  FUN_001b5bfa(param_1,aOStack_a0);
  OssError::~OssError(aOStack_a0);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return param_1;
}
