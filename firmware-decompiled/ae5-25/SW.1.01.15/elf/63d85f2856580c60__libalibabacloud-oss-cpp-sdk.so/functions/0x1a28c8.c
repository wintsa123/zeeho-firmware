// 功能：功能未能确认；可见对 EVP_aes_128_cbc 的调用。
// 名称：CreateAES128_CBCImpl
// 地址：0x1a28c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::CreateAES128_CBCImpl() */

SymmetricCipher * __thiscall
AlibabaCloud::OSS::SymmetricCipher::CreateAES128_CBCImpl(SymmetricCipher *this)

{
  shared_ptr asStack_28 [8];
  EVP_CIPHER *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = EVP_aes_128_cbc();
  local_1c = 0;
  local_18 = 2;
  local_14[0] = 2;
  FUN_001a2cd4(asStack_28,&local_20,&local_1c,&local_18,local_14);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::
  shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)this,asStack_28);
  FUN_001a2ae4(asStack_28);
  return this;
}
