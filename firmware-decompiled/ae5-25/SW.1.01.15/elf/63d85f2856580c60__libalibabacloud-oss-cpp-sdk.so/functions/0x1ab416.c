// 功能：实现 DecryptCEK：处理相关业务逻辑；调用 AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::DecryptCEK、AsymmetricCipher::CreateRSA_NONEImpl、ContentCryptoMaterial::KeyWrapAlgorithm_abi_cxx11_、std::__cxx11::string::c_str、FUN_0022a6bc，根据条件分支处理，返回处理结果。
// 名称：DecryptCEK
// 地址：0x1ab416
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::DecryptCEK(AlibabaCloud::OSS::ContentCryptoMaterial&)
    */

undefined4 __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::DecryptCEK
          (SimpleRSAEncryptionMaterials *this,ContentCryptoMaterial *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  AsymmetricCipher *pAVar3;
  map *pmVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [12];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_5c [12];
  string asStack_50 [24];
  string asStack_38 [24];
  AsymmetricCipher aAStack_20 [8];
  string *local_18;
  uint local_14;

  AsymmetricCipher::CreateRSA_NONEImpl(aAStack_20);
  ContentCryptoMaterial::KeyWrapAlgorithm_abi_cxx11_(param_1);
  uVar2 = std::__cxx11::string::c_str();
  FUN_0022a6bc(asStack_38,uVar2);
  pAVar3 = (AsymmetricCipher *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)aAStack_20);
  AsymmetricCipher::Name_abi_cxx11_(pAVar3);
  uVar2 = std::__cxx11::string::c_str();
  FUN_0022a6bc(asStack_50,uVar2);
  bVar1 = std::operator!=(asStack_38,asStack_50);
  if (bVar1) {
    uVar2 = 0xffffffff;
  }
  else {
    pmVar4 = (map *)ContentCryptoMaterial::Description_abi_cxx11_(param_1);
    local_14 = findIndexByDescription(this,pmVar4);
    if ((int)local_14 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar5 = std::
              vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
              ::operator[]((vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
                            *)(this + 0x34),local_14);
      local_18 = (string *)(iVar5 + 0x18);
      pAVar3 = (AsymmetricCipher *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)aAStack_20);
      AsymmetricCipher::setPrivateKey(pAVar3,local_18);
      piVar6 = (int *)std::
                      __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aAStack_20);
      pcVar7 = *(code **)(*piVar6 + 0xc);
      uVar2 = ContentCryptoMaterial::EncryptedContentKey(param_1);
      (*pcVar7)(avStack_5c,piVar6,uVar2);
      piVar6 = (int *)std::
                      __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aAStack_20);
      pcVar7 = *(code **)(*piVar6 + 0xc);
      uVar2 = ContentCryptoMaterial::EncryptedContentIV(param_1);
      (*pcVar7)(avStack_68,piVar6,uVar2);
      iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_5c);
      if ((iVar5 == 0) &&
         (iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_68),
         iVar5 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0xffffffff;
      }
      else {
        ContentCryptoMaterial::setContentKey(param_1,(vector *)avStack_5c);
        ContentCryptoMaterial::setContentIV(param_1,(vector *)avStack_68);
        uVar2 = 0;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_68);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_5c);
    }
  }
  std::__cxx11::string::~string(asStack_50);
  std::__cxx11::string::~string(asStack_38);
  std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsymmetricCipher> *)aAStack_20);
  return uVar2;
}
