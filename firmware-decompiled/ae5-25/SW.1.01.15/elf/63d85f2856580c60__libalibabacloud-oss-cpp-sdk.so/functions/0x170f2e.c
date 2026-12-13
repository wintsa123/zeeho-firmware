// 功能：功能未能确认；可见对 GeneratePresignedUrlRequest::GeneratePresignedUrlRequest、GeneratePresignedUrlRequest::setExpires 的调用。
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
