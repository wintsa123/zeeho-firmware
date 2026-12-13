// 功能：析构 MultipartUploadCryptoContext 对象。
// 名称：~MultipartUploadCryptoContext
// 地址：0x1b5168
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext() */

MultipartUploadCryptoContext * __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
          (MultipartUploadCryptoContext *this)

{
  std::__cxx11::string::~string((string *)(this + 0xa0));
  ContentCryptoMaterial::~ContentCryptoMaterial((ContentCryptoMaterial *)this);
  return this;
}
