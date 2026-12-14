// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、AlibabaCloud::OSS::ObjectMetaData::hasUserHeader、std::__cxx11::string::~string、AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_，使用字符串 "client-side-encryption-key"，根据条件分支处理。
// 名称：FUN_001a73d8
// 地址：0x1a73d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a73d8(undefined4 param_1,ContentCryptoMaterial *param_2,ObjectMetaData *param_3)

{
  int iVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  undefined4 uVar3;
  string *psVar4;
  string asStack_158 [24];
  allocator aaStack_140 [4];
  vector avStack_13c [12];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  vector avStack_f8 [12];
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  map amStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_158,"client-side-encryption-key",aaStack_140);
  iVar1 = AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(param_3,asStack_158);
  std::__cxx11::string::~string(asStack_158);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
  if (iVar1 != 0) {
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_130,"client-side-encryption-key",aaStack_118);
    uVar3 = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::at(pmVar2,asStack_130);
    FUN_00229d8c(avStack_13c,uVar3);
    AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentKey(param_2,avStack_13c);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_13c);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_114,"client-side-encryption-start",aaStack_fc);
  iVar1 = AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(param_3,asStack_114);
  std::__cxx11::string::~string(asStack_114);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  if (iVar1 != 0) {
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ec,"client-side-encryption-start",aaStack_d4);
    uVar3 = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::at(pmVar2,asStack_ec);
    FUN_00229d8c(avStack_f8,uVar3);
    AlibabaCloud::OSS::ContentCryptoMaterial::setEncryptedContentIV(param_2,avStack_f8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_f8);
    std::__cxx11::string::~string(asStack_ec);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d0,"client-side-encryption-cek-alg",aaStack_b8);
  iVar1 = AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(param_3,asStack_d0);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  if (iVar1 != 0) {
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"client-side-encryption-cek-alg",aaStack_9c);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at(pmVar2,asStack_b4);
    AlibabaCloud::OSS::ContentCryptoMaterial::setCipherName(param_2,psVar4);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_98,"client-side-encryption-wrap-alg",aaStack_80);
  iVar1 = AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(param_3,asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  if (iVar1 != 0) {
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"client-side-encryption-wrap-alg",aaStack_64);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at(pmVar2,asStack_7c);
    AlibabaCloud::OSS::ContentCryptoMaterial::setKeyWrapAlgorithm(param_2,psVar4);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"client-side-encryption-matdesc",aaStack_48);
  iVar1 = AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(param_3,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  if (iVar1 != 0) {
    pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::ObjectMetaData::UserMetaData_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"client-side-encryption-matdesc",aaStack_14);
    uVar3 = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::at(pmVar2,asStack_2c);
    FUN_0022d094(amStack_44,uVar3);
    AlibabaCloud::OSS::ContentCryptoMaterial::setDescription(param_2,amStack_44);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)amStack_44);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return;
}
