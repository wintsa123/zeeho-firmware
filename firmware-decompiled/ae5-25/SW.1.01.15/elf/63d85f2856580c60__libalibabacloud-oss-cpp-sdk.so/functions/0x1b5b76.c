// 功能：构造 MultipartUploadCryptoContext 对象。
// 名称：MultipartUploadCryptoContext
// 地址：0x1b5b76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext(AlibabaCloud::OSS::MultipartUploadCryptoContext
   const&) */

MultipartUploadCryptoContext * __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
          (MultipartUploadCryptoContext *this,MultipartUploadCryptoContext *param_1)

{
  undefined4 uVar1;

  ContentCryptoMaterial::ContentCryptoMaterial
            ((ContentCryptoMaterial *)this,(ContentCryptoMaterial *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x94) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(this + 0x9c) = uVar1;
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  return this;
}
