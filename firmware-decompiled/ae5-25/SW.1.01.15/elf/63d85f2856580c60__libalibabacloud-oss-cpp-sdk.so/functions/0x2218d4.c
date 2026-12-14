// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::hasCheckpointDir、AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_、std::__cxx11::wstring::empty、AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_、std::__cxx11::string::s…
// 名称：FUN_002218d4
// 地址：0x2218d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002218d4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  ostream *poVar3;
  string *psVar4;
  wchar_t wVar5;
  string asStack_1e8 [24];
  string asStack_1d0 [24];
  stringstream asStack_1b8 [8];
  ostream aoStack_1b0 [200];
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  wstring awStack_88 [24];
  wstring awStack_70 [24];
  wstring awStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  std::__cxx11::string::operator=((string *)(param_1 + 8),"");
  std::__cxx11::wstring::operator=((wstring *)(param_1 + 0x20),L"");
  cVar1 = AlibabaCloud::OSS::OssResumableBaseRequest::hasCheckpointDir();
  if (cVar1 == '\x01') {
    AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_
              (*(UploadObjectRequest **)(param_1 + 0x68));
    cVar1 = std::__cxx11::wstring::empty();
    if (cVar1 == '\x01') {
      psVar4 = (string *)
               AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_
                         (*(UploadObjectRequest **)(param_1 + 0x68));
      std::__cxx11::string::string(asStack_e8,psVar4);
    }
    else {
      uVar2 = AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_
                        (*(UploadObjectRequest **)(param_1 + 0x68));
      FUN_00213f62(asStack_e8,param_1,uVar2);
    }
    std::__cxx11::stringstream::stringstream(asStack_1b8);
    poVar3 = std::operator<<(aoStack_1b0,"oss://");
    psVar4 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       (*(OssResumableBaseRequest **)(param_1 + 0x68));
    poVar3 = std::operator<<(poVar3,psVar4);
    poVar3 = std::operator<<(poVar3,"/");
    psVar4 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       (*(OssResumableBaseRequest **)(param_1 + 0x68));
    std::operator<<(poVar3,psVar4);
    std::__cxx11::stringstream::str();
    FUN_0022a0bc(asStack_b8,asStack_e8);
    std::operator+(asStack_d0,(char *)asStack_b8);
    FUN_0022a0bc(asStack_a0,asStack_1d0);
    std::operator+(asStack_1e8,asStack_d0);
    std::__cxx11::string::~string(asStack_a0);
    std::__cxx11::string::~string(asStack_d0);
    std::__cxx11::string::~string(asStack_b8);
    AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDirW_abi_cxx11_
              (*(OssResumableBaseRequest **)(param_1 + 0x68));
    cVar1 = std::__cxx11::wstring::empty();
    if (cVar1 == '\x01') {
      cVar1 = AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDir_abi_cxx11_
                        (*(OssResumableBaseRequest **)(param_1 + 0x68));
      std::operator+(asStack_28,cVar1);
      std::operator+(asStack_40,asStack_28);
      std::__cxx11::string::operator=((string *)(param_1 + 8),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
    }
    else {
      wVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDirW_abi_cxx11_
                        (*(OssResumableBaseRequest **)(param_1 + 0x68));
      std::operator+(awStack_70,wVar5);
      FUN_00213fa0(awStack_58,param_1,asStack_1e8);
      std::operator+(awStack_88,awStack_70);
      std::__cxx11::wstring::operator=((wstring *)(param_1 + 0x20),awStack_88);
      std::__cxx11::wstring::~wstring(awStack_88);
      std::__cxx11::wstring::~wstring(awStack_58);
      std::__cxx11::wstring::~wstring(awStack_70);
    }
    std::__cxx11::string::~string(asStack_1e8);
    std::__cxx11::string::~string(asStack_1d0);
    std::__cxx11::stringstream::~stringstream(asStack_1b8);
    std::__cxx11::string::~string(asStack_e8);
  }
  return;
}
