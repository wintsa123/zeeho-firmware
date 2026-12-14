// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002221e8、AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial、AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentKey、FUN_001be9de、data，使用字符串 "encryption-key"，读写参数对象字段。
// 名称：FUN_001b55e8
// 地址：0x1b55e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b55e8(int param_1,undefined4 param_2)

{
  ContentCryptoMaterial *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_110 [24];
  string asStack_f8 [24];
  undefined1 auStack_e0 [24];
  string asStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  string asStack_68 [24];
  undefined1 auStack_50 [28];
  string asStack_34 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> *local_1c;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_18;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_14;

  FUN_002221e8(param_1,param_2);
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  local_14 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentKey(pCVar1);
  uVar2 = FUN_001be9de(param_2,"encryption-key");
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(local_14);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_14);
  FUN_0022972c(asStack_f8,uVar3,uVar4);
  FUN_001bc71c(auStack_110,asStack_f8);
  FUN_001bca5c(uVar2,auStack_110);
  FUN_001bc97e(auStack_110);
  std::__cxx11::string::~string(asStack_f8);
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  local_18 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentIV(pCVar1);
  uVar2 = FUN_001be9de(param_2,"encryption-iv");
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(local_18);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_18);
  FUN_0022972c(asStack_c8,uVar3,uVar4);
  FUN_001bc71c(auStack_e0,asStack_c8);
  FUN_001bca5c(uVar2,auStack_e0);
  FUN_001bc97e(auStack_e0);
  std::__cxx11::string::~string(asStack_c8);
  uVar2 = FUN_001be9de(param_2,"encryption-cek-alg");
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  uVar3 = AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_(pCVar1);
  FUN_001bc71c(auStack_b0,uVar3);
  FUN_001bca5c(uVar2,auStack_b0);
  FUN_001bc97e(auStack_b0);
  uVar2 = FUN_001be9de(param_2,"encryption-wrap-alg");
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  uVar3 = AlibabaCloud::OSS::ContentCryptoMaterial::KeyWrapAlgorithm_abi_cxx11_(pCVar1);
  FUN_001bc71c(auStack_98,uVar3);
  FUN_001bca5c(uVar2,auStack_98);
  FUN_001bc97e(auStack_98);
  uVar2 = FUN_001be9de(param_2,"encryption-matdesc");
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  uVar3 = AlibabaCloud::OSS::ContentCryptoMaterial::Description_abi_cxx11_(pCVar1);
  FUN_0022d1ec(asStack_68,uVar3);
  FUN_001bc71c(auStack_80,asStack_68);
  FUN_001bca5c(uVar2,auStack_80);
  FUN_001bc97e(auStack_80);
  std::__cxx11::string::~string(asStack_68);
  pCVar1 = (ContentCryptoMaterial *)
           AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                     ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  local_1c = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(pCVar1);
  uVar2 = FUN_001be9de(param_2,"encryption-check-data");
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(local_1c);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_1c);
  FUN_0022972c(asStack_34,uVar3,uVar4);
  FUN_001bc71c(auStack_50,asStack_34);
  FUN_001bca5c(uVar2,auStack_50);
  FUN_001bc97e(auStack_50);
  std::__cxx11::string::~string(asStack_34);
  return;
}
