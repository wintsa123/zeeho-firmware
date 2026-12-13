// 功能：构造 MultipartUploadCryptoContext 对象。
// 名称：MultipartUploadCryptoContext
// 地址：0x1b5130
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext() */

MultipartUploadCryptoContext * __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
          (MultipartUploadCryptoContext *this)

{
  ContentCryptoMaterial::ContentCryptoMaterial((ContentCryptoMaterial *)this);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  return this;
}
