// 功能：实现 GeneratePresignedUrl：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::GeneratePresignedUrl、GeneratePresignedUrlRequest::GeneratePresignedUrlRequest、GeneratePresignedUrlRequest::setExpires、GeneratePresignedUrl_abi_cxx11_、GeneratePresignedUrlRequest::~GeneratePre…
// 名称：GeneratePresignedUrl
// 地址：0x170f7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GeneratePresignedUrl(std::__cxx11::string const&,
   std::__cxx11::string const&, long long, AlibabaCloud::OSS::Http::Method) const */

GeneratePresignedUrlRequest *
AlibabaCloud::OSS::OssClient::GeneratePresignedUrl
          (GeneratePresignedUrlRequest *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  GeneratePresignedUrlRequest aGStack_84 [124];

  GeneratePresignedUrlRequest::GeneratePresignedUrlRequest
            (aGStack_84,param_3,param_4,param_7,param_4,param_3,param_2);
  GeneratePresignedUrlRequest::setExpires(CONCAT44(aGStack_84,aGStack_84));
  GeneratePresignedUrl_abi_cxx11_(param_1);
  GeneratePresignedUrlRequest::~GeneratePresignedUrlRequest(aGStack_84);
  return param_1;
}
