// 功能：实现 GeneratePresignedUrl：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::GeneratePresignedUrl、GeneratePresignedUrlRequest::GeneratePresignedUrlRequest、GeneratePresignedUrlRequest::setExpires、GeneratePresignedUrl_abi_cxx11_、GeneratePresignedUrlRequest::~GeneratePre…
// 名称：GeneratePresignedUrl
// 地址：0x170f2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GeneratePresignedUrl(std::__cxx11::string const&,
   std::__cxx11::string const&, long long) const */

OssClient * __thiscall
AlibabaCloud::OSS::OssClient::GeneratePresignedUrl
          (OssClient *this,string *param_1,string *param_2,longlong param_3)

{
  string *in_r3;
  GeneratePresignedUrlRequest aGStack_84 [124];

  GeneratePresignedUrlRequest::GeneratePresignedUrlRequest(aGStack_84,param_2,in_r3);
  GeneratePresignedUrlRequest::setExpires(CONCAT44(aGStack_84,aGStack_84));
  GeneratePresignedUrl_abi_cxx11_((GeneratePresignedUrlRequest *)this);
  GeneratePresignedUrlRequest::~GeneratePresignedUrlRequest(aGStack_84);
  return this;
}
