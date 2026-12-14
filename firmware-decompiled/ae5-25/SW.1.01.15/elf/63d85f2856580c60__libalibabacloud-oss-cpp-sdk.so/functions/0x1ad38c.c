// 功能：实现 UploadPart：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPart、FUN_001a5f4c、FUN_001b5be2、FUN_001a6bd8、FUN_001b5a3e，使用字符串 "ValidateError"，根据条件分支处理，读写参数对象字段。
// 名称：UploadPart
// 地址：0x1ad38c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPart(AlibabaCloud::OSS::UploadPartRequest const&,
   AlibabaCloud::OSS::MultipartUploadCryptoContext const&) const */

UploadPartRequest *
AlibabaCloud::OSS::OssEncryptionClient::UploadPart
          (UploadPartRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  OssRequest *in_r2;
  undefined4 in_r3;
  undefined1 auStack_b8 [8];
  OssError aOStack_b0 [96];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int local_18;

  local_18 = (**(code **)(*(int *)in_r2 + 0x14))(in_r2);
  if (local_18 == 0) {
    FUN_001a5f4c(auStack_b8,param_2 + 0xc,param_2 + 0x14);
    uVar2 = FUN_001b5be2(auStack_b8);
    FUN_001a6bd8(param_1,uVar2,param_2 + 4,in_r2,in_r3);
    FUN_001b5a3e(auStack_b8);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"ValidateError",aaStack_38);
    pcVar1 = (char *)OssRequest::validateMessage(in_r2,local_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
    OssError::OssError(aOStack_b0,asStack_50,asStack_34);
    FUN_00196542(param_1,aOStack_b0);
    OssError::~OssError(aOStack_b0);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  return param_1;
}
