// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest、AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial、AlibabaCloud::OSS::InitiateMultipartUploadRequest::MetaData…
// 名称：FUN_001a68f0
// 地址：0x1a68f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a68f0(undefined4 param_1,int *param_2,undefined4 param_3,
            InitiateMultipartUploadRequest *param_4,MultipartUploadCryptoContext *param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  InitiateMultipartUploadResult *this;
  string *psVar6;
  string asStack_3a8 [24];
  undefined1 auStack_390 [228];
  ContentCryptoMaterial aCStack_2ac [144];
  InitiateMultipartUploadRequest aIStack_21c [220];
  string asStack_140 [24];
  OssError aOStack_128 [96];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  allocator aaStack_ac [4];
  __cxx11 a_Stack_a8 [24];
  OssError aOStack_90 [96];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;

  std::__cxx11::string::string(asStack_140);
  cVar1 = (**(code **)(*param_2 + 0x14))(param_2,param_5,asStack_140);
  if (cVar1 == '\x01') {
    AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest
              (aIStack_21c,param_4);
    AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(aCStack_2ac);
    (**(code **)(*param_2 + 8))(param_2,aCStack_2ac);
    (**(code **)(*param_2 + 0xc))(param_2,aCStack_2ac);
    piVar2 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::EncryptionMaterials,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_2 + 1));
    local_14 = (**(code **)(*piVar2 + 8))(piVar2,aCStack_2ac);
    if (local_14 == 0) {
      uVar3 = AlibabaCloud::OSS::InitiateMultipartUploadRequest::MetaData(aIStack_21c);
      FUN_001a6f3c(param_2,aCStack_2ac,uVar3);
      uVar3 = AlibabaCloud::OSS::InitiateMultipartUploadRequest::MetaData(aIStack_21c);
      FUN_001a72e4(param_2,param_5,uVar3);
      uVar3 = AlibabaCloud::OSS::InitiateMultipartUploadRequest::MetaData(aIStack_21c);
      uVar4 = FUN_0017cf3a(param_3);
      uVar4 = FUN_0019fcda(uVar4);
      FUN_001a7770(param_2,uVar3,uVar4);
      uVar3 = FUN_0017cf3a(param_3);
      FUN_0018eae2(auStack_390,uVar3,aIStack_21c);
      iVar5 = FUN_001a87f0(auStack_390);
      if (iVar5 != 0) {
        AlibabaCloud::OSS::MultipartUploadCryptoContext::setContentMaterial(param_5,aCStack_2ac);
        this = (InitiateMultipartUploadResult *)FUN_001a8808(auStack_390);
        psVar6 = (string *)
                 AlibabaCloud::OSS::InitiateMultipartUploadResult::UploadId_abi_cxx11_(this);
        AlibabaCloud::OSS::MultipartUploadCryptoContext::setUploadId(param_5,psVar6);
      }
      FUN_001a87a2(param_1,auStack_390);
      FUN_001a8210(auStack_390);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3a8,"EncryptCEK fail, return value:",aaStack_ac);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
      std::__cxx11::to_string(a_Stack_a8,local_14);
      std::__cxx11::string::append(asStack_3a8);
      std::__cxx11::string::~string((string *)a_Stack_a8);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_30,"EncryptionClientError",aaStack_18);
      AlibabaCloud::OSS::OssError::OssError(aOStack_90,asStack_30,asStack_3a8);
      FUN_0019664a(param_1,aOStack_90);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_90);
      std::__cxx11::string::~string(asStack_30);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      std::__cxx11::string::~string(asStack_3a8);
    }
    AlibabaCloud::OSS::ContentCryptoMaterial::~ContentCryptoMaterial(aCStack_2ac);
    AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest(aIStack_21c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"EncryptionClientError",aaStack_b0);
    AlibabaCloud::OSS::OssError::OssError(aOStack_128,asStack_c8,asStack_140);
    FUN_0019664a(param_1,aOStack_128);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_128);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  }
  std::__cxx11::string::~string(asStack_140);
  return param_1;
}
