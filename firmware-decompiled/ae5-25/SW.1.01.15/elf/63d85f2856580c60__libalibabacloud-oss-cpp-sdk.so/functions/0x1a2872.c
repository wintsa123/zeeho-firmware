// 功能：实现 CreateAES128_CTRImpl：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::SymmetricCipher::CreateAES128_CTRImpl、EVP_aes_128_ctr、FUN_001a2cd4、shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>、FUN_001a2ae4，返回处理结果。
// 名称：CreateAES128_CTRImpl
// 地址：0x1a2872
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::CreateAES128_CTRImpl() */

SymmetricCipher * __thiscall
AlibabaCloud::OSS::SymmetricCipher::CreateAES128_CTRImpl(SymmetricCipher *this)

{
  shared_ptr asStack_28 [8];
  EVP_CIPHER *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = EVP_aes_128_ctr();
  local_1c = 0;
  local_18 = 3;
  local_14[0] = 0;
  FUN_001a2cd4(asStack_28,&local_20,&local_1c,&local_18,local_14);
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::
  shared_ptr<AlibabaCloud::OSS::SymmetricCipherOpenssl,void>
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)this,asStack_28);
  FUN_001a2ae4(asStack_28);
  return this;
}
