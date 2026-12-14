// 功能：实现 EncryptCEK：转换、编码或序列化数据；调用 AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::EncryptCEK、AsymmetricCipher::CreateRSA_NONEImpl、AsymmetricCipher::setPublicKey、ContentCryptoMaterial::ContentKey、ContentCryptoMaterial::ContentIV，根据条件分支处理，返回处理结果。
// 名称：EncryptCEK
// 地址：0x1ab308
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::EncryptCEK(AlibabaCloud::OSS::ContentCryptoMaterial&)
    */

undefined4 __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::EncryptCEK
          (SimpleRSAEncryptionMaterials *this,ContentCryptoMaterial *param_1)

{
  bool bVar1;
  AsymmetricCipher *pAVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  string *psVar6;
  code *pcVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [12];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_24 [12];
  AsymmetricCipher aAStack_18 [8];

  AsymmetricCipher::CreateRSA_NONEImpl(aAStack_18);
  pAVar2 = (AsymmetricCipher *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)aAStack_18);
  AsymmetricCipher::setPublicKey(pAVar2,(string *)(this + 4));
  piVar3 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aAStack_18);
  pcVar7 = *(code **)(*piVar3 + 8);
  uVar4 = ContentCryptoMaterial::ContentKey(param_1);
  (*pcVar7)(avStack_24,piVar3,uVar4);
  piVar3 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aAStack_18);
  pcVar7 = *(code **)(*piVar3 + 8);
  uVar4 = ContentCryptoMaterial::ContentIV(param_1);
  (*pcVar7)(avStack_30,piVar3,uVar4);
  iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_24);
  if ((iVar5 == 0) &&
     (iVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_30),
     iVar5 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = 0xffffffff;
  }
  else {
    ContentCryptoMaterial::setDescription(param_1,(map *)(this + 0x1c));
    pAVar2 = (AsymmetricCipher *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<AlibabaCloud::OSS::AsymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aAStack_18);
    psVar6 = (string *)AsymmetricCipher::Name_abi_cxx11_(pAVar2);
    ContentCryptoMaterial::setKeyWrapAlgorithm(param_1,psVar6);
    ContentCryptoMaterial::setEncryptedContentKey(param_1,(vector *)avStack_24);
    ContentCryptoMaterial::setEncryptedContentIV(param_1,(vector *)avStack_30);
    uVar4 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_30);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_24);
  std::shared_ptr<AlibabaCloud::OSS::AsymmetricCipher>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsymmetricCipher> *)aAStack_18);
  return uVar4;
}
