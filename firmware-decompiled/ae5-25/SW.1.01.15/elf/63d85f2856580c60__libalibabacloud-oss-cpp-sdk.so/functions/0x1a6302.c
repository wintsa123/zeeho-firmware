// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest、AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial、FUN_001a73d8、AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_、AlibabaCloud::OSS::SymmetricCipher::Nam…
// 名称：FUN_001a6302
// 地址：0x1a6302
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a6302(undefined4 param_1,int *param_2,undefined4 param_3,GetObjectRequest *param_4,
            undefined4 param_5)

{
  bool bVar1;
  string *psVar2;
  SymmetricCipher *pSVar3;
  string *psVar4;
  ostream *poVar5;
  int *piVar6;
  vector *pvVar7;
  undefined4 uVar8;
  int iVar9;
  GetObjectResult *pGVar10;
  ObjectMetaData *pOVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  stringstream asStack_5c4 [8];
  ostream aoStack_5bc [200];
  string asStack_4f4 [24];
  undefined1 auStack_4dc [260];
  shared_ptr<std::iostream> asStack_3d8 [8];
  undefined1 auStack_3d0 [8];
  undefined8 local_3c8;
  int local_3c0;
  int iStack_3bc;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_3ac [12];
  ContentCryptoMaterial aCStack_3a0 [144];
  GetObjectRequest aGStack_310 [332];
  OssError aOStack_1c4 [96];
  string asStack_164 [24];
  allocator aaStack_14c [4];
  string asStack_148 [24];
  allocator aaStack_130 [4];
  __cxx11 a_Stack_12c [24];
  OssError aOStack_114 [96];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  vector avStack_98 [12];
  string asStack_8c [24];
  function afStack_74 [16];
  GetObjectRequest *local_64;
  undefined1 *local_60;
  int *local_5c;
  ContentCryptoMaterial *local_58;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_54;
  undefined8 *local_50;
  shared_ptr<std::iostream> *local_4c;
  undefined1 auStack_48 [8];
  shared_ptr asStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  int local_14;

  AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest(aGStack_310,param_4);
  AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(aCStack_3a0);
  FUN_001a73d8(param_2,aCStack_3a0,param_5);
  (**(code **)(*param_2 + 0x10))(param_2,aCStack_3a0);
  psVar2 = (string *)AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_(aCStack_3a0);
  pSVar3 = (SymmetricCipher *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(param_2 + 5));
  psVar4 = (string *)AlibabaCloud::OSS::SymmetricCipher::Name_abi_cxx11_(pSVar3);
  bVar1 = std::operator!=(psVar2,psVar4);
  if (bVar1) {
    std::__cxx11::stringstream::stringstream(asStack_5c4);
    poVar5 = std::operator<<(aoStack_5bc,"Cipher name is not support, ");
    poVar5 = std::operator<<(poVar5,"expect ");
    pSVar3 = (SymmetricCipher *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(param_2 + 5));
    psVar2 = (string *)AlibabaCloud::OSS::SymmetricCipher::Name_abi_cxx11_(pSVar3);
    poVar5 = std::operator<<(poVar5,psVar2);
    poVar5 = std::operator<<(poVar5,", got ");
    psVar2 = (string *)AlibabaCloud::OSS::ContentCryptoMaterial::CipherName_abi_cxx11_(aCStack_3a0);
    poVar5 = std::operator<<(poVar5,psVar2);
    std::operator<<(poVar5,".");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_164,"EncryptionClientError",aaStack_14c);
    std::__cxx11::stringstream::str();
    AlibabaCloud::OSS::OssError::OssError(aOStack_1c4,asStack_164,asStack_148);
    FUN_0019600e(param_1,aOStack_1c4);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_1c4);
    std::__cxx11::string::~string(asStack_148);
    std::__cxx11::string::~string(asStack_164);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
    std::__cxx11::stringstream::~stringstream(asStack_5c4);
  }
  else {
    piVar6 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_2 + 1));
    local_14 = (**(code **)(*piVar6 + 0xc))(piVar6,aCStack_3a0);
    if (local_14 == 0) {
      pvVar7 = (vector *)AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(aCStack_3a0);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_3ac,pvVar7);
      AlibabaCloud::OSS::GetObjectRequest::Range();
      local_3c8 = 0;
      pSVar3 = (SymmetricCipher *)
               std::
               __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(param_2 + 5));
      local_20 = AlibabaCloud::OSS::SymmetricCipher::BlockSize(pSVar3);
      local_1c = local_20 >> 0x1f;
      if ((int)(uint)(local_3c0 == 0) <= iStack_3bc) {
        local_28 = __aeabi_ldivmod(local_3c0,iStack_3bc,local_20,local_1c);
        local_30 = local_28 * CONCAT44(local_1c,local_20);
        __aeabi_ldivmod(local_3c0,iStack_3bc,local_20,local_1c);
        local_3c8 = CONCAT44(extraout_r3,extraout_r2);
        AlibabaCloud::OSS::GetObjectRequest::setRange(CONCAT44(aGStack_310,aGStack_310),local_30);
        std::
        __shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
        ::operator->((__shared_ptr_access<AlibabaCloud::OSS::SymmetricCipher,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(param_2 + 5));
        AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter(avStack_98,local_28);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=(avStack_3ac,avStack_98);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_98);
      }
      uVar8 = FUN_0017cf3a(param_3);
      uVar8 = FUN_0019fcda(uVar8);
      FUN_001a5ef4(asStack_8c,uVar8);
      AlibabaCloud::OSS::GetObjectRequest::setUserAgent(aGStack_310,asStack_8c);
      std::__cxx11::string::~string(asStack_8c);
      FUN_001a8688(auStack_3d0,0);
      std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_3d8);
      local_60 = auStack_3d0;
      local_58 = aCStack_3a0;
      local_54 = avStack_3ac;
      local_50 = &local_3c8;
      local_4c = asStack_3d8;
      local_64 = param_4;
      local_5c = param_2;
      FUN_001a7a6c(afStack_74,param_4,local_60,param_2,local_58,local_54,local_50,local_4c);
      AlibabaCloud::OSS::ServiceRequest::setResponseStreamFactory
                ((ServiceRequest *)aGStack_310,afStack_74);
      std::function<std::shared_ptr<std::iostream>()>::~function
                ((function<std::shared_ptr<std::iostream>()> *)afStack_74);
      uVar8 = FUN_0017cf3a(param_3);
      FUN_0018ce54(auStack_4dc,uVar8,aGStack_310);
      if ((local_3c8._4_4_ < (int)(uint)((int)local_3c8 == 0)) ||
         (iVar9 = FUN_001a8764(auStack_4dc), iVar9 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        pGVar10 = (GetObjectResult *)FUN_00196ce0(auStack_4dc);
        pOVar11 = (ObjectMetaData *)AlibabaCloud::OSS::GetObjectResult::Metadata(pGVar10);
        AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData((ObjectMetaData *)asStack_5c4,pOVar11);
        local_38 = AlibabaCloud::OSS::ObjectMetaData::ContentLength((ObjectMetaData *)asStack_5c4);
        AlibabaCloud::OSS::ObjectMetaData::setContentLength(CONCAT44(asStack_5c4,asStack_5c4));
        pGVar10 = (GetObjectResult *)FUN_00196ce0(auStack_4dc);
        AlibabaCloud::OSS::GetObjectResult::setMetaData(pGVar10,(ObjectMetaData *)asStack_5c4);
        AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData((ObjectMetaData *)asStack_5c4);
      }
      FUN_001a8688(auStack_48,0);
      FUN_001a873e(auStack_3d0,auStack_48);
      FUN_001a81f6(auStack_48);
      std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_40);
      std::shared_ptr<std::iostream>::operator=(asStack_3d8,asStack_40);
      std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_40);
      FUN_0017d34c(param_1,auStack_4dc);
      FUN_0017bc18(auStack_4dc);
      std::shared_ptr<std::iostream>::~shared_ptr(asStack_3d8);
      FUN_001a81f6(auStack_3d0);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_3ac);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4f4,"DecryptCEK fail, return value:",aaStack_130);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
      std::__cxx11::to_string(a_Stack_12c,local_14);
      std::__cxx11::string::append(asStack_4f4);
      std::__cxx11::string::~string((string *)a_Stack_12c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b4,"EncryptionClientError",aaStack_9c);
      AlibabaCloud::OSS::OssError::OssError(aOStack_114,asStack_b4,asStack_4f4);
      FUN_0019600e(param_1,aOStack_114);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_114);
      std::__cxx11::string::~string(asStack_b4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
      std::__cxx11::string::~string(asStack_4f4);
    }
  }
  AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(aCStack_3a0);
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest(aGStack_310);
  return param_1;
}
