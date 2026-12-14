// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentKey、data、size，使用字符串 "client-side-encryption-key"，根据条件分支处理。
// 名称：FUN_001a6f3c
// 地址：0x1a6f3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a6f3c(undefined4 param_1,ContentCryptoMaterial *param_2,ObjectMetaData *param_3)

{
  char *pcVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *psVar6;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *this;
  int iVar7;
  string asStack_154 [24];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  string asStack_108 [24];
  allocator aaStack_f0 [4];
  string asStack_ec [24];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_13c,"client-side-encryption-key",aaStack_124);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentKey(param_2);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentKey(param_2);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  FUN_0022972c(asStack_120,uVar4,uVar5);
  AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_13c,asStack_120);
  std::__cxx11::string::~string(asStack_120);
  std::__cxx11::string::~string(asStack_13c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_108,"client-side-encryption-start",aaStack_f0);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentIV(param_2);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           AlibabaCloud::OSS::ContentCryptoMaterial::EncryptedContentIV(param_2);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  FUN_0022972c(asStack_ec,uVar4,uVar5);
  AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_108,asStack_ec);
  std::__cxx11::string::~string(asStack_ec);
  std::__cxx11::string::~string(asStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,"client-side-encryption-cek-alg",aaStack_bc);
  psVar6 = (string *)AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_(param_2);
  AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_d4,psVar6);
  std::__cxx11::string::~string(asStack_d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b8,"client-side-encryption-wrap-alg",aaStack_a0);
  psVar6 = (string *)AlibabaCloud::OSS::ContentCryptoMaterial::KeyWrapAlgorithm_abi_cxx11_(param_2);
  AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_b8,psVar6);
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  this = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)AlibabaCloud::OSS::ContentCryptoMaterial::Description_abi_cxx11_(param_2);
  cVar2 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty(this);
  if (cVar2 != '\x01') {
    uVar4 = AlibabaCloud::OSS::ContentCryptoMaterial::Description_abi_cxx11_(param_2);
    FUN_0022d1ec(asStack_154,uVar4);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_9c,"client-side-encryption-matdesc",aaStack_84);
      AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_9c,asStack_154);
      std::__cxx11::string::~string(asStack_9c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
    }
    std::__cxx11::string::~string(asStack_154);
  }
  AlibabaCloud::OSS::ContentCryptoMaterial::MagicNumber_abi_cxx11_(param_2);
  cVar2 = std::__cxx11::string::empty();
  if (cVar2 != '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"client-side-encryption-magic-number-hmac",aaStack_68);
    psVar6 = (string *)AlibabaCloud::OSS::ContentCryptoMaterial::MagicNumber_abi_cxx11_(param_2);
    AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_80,psVar6);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  }
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_MD5;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,pcVar1,aaStack_4c);
  iVar7 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(param_3,asStack_64);
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  if (iVar7 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_48,"client-side-encryption-unencrypted-content-md5",aaStack_30);
    psVar6 = (string *)AlibabaCloud::OSS::ObjectMetaData::ContentMd5_abi_cxx11_(param_3);
    AlibabaCloud::OSS::ObjectMetaData::addUserHeader(param_3,asStack_48,psVar6);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    pcVar1 = AlibabaCloud::OSS::Http::CONTENT_MD5;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    AlibabaCloud::OSS::ObjectMetaData::removeHeader(param_3,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return;
}
