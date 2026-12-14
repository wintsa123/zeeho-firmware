// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::hasCheckpointDir、std::__cxx11::stringstream::stringstream、AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_、AlibabaClou…
// 名称：FUN_0021c628
// 地址：0x21c628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021c628(int param_1)

{
  char cVar1;
  ostream *poVar2;
  string *psVar3;
  undefined4 uVar4;
  wchar_t wVar5;
  string asStack_1e8 [24];
  string asStack_1d0 [24];
  string asStack_1b8 [24];
  stringstream asStack_1a0 [8];
  ostream aoStack_198 [200];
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
    std::__cxx11::stringstream::stringstream(asStack_1a0);
    poVar2 = std::operator<<(aoStack_198,"oss://");
    psVar3 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       ((OssResumableBaseRequest *)(param_1 + 0x68));
    poVar2 = std::operator<<(poVar2,psVar3);
    poVar2 = std::operator<<(poVar2,"/");
    psVar3 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       ((OssResumableBaseRequest *)(param_1 + 0x68));
    std::operator<<(poVar2,psVar3);
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
              ((OssResumableBaseRequest *)(param_1 + 0x68));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      poVar2 = std::operator<<(aoStack_198,"?versionId=");
      psVar3 = (string *)
               AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                         ((OssResumableBaseRequest *)(param_1 + 0x68));
      std::operator<<(poVar2,psVar3);
    }
    std::__cxx11::stringstream::str();
    AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_
              ((DownloadObjectRequest *)(param_1 + 0x68));
    cVar1 = std::__cxx11::wstring::empty();
    if (cVar1 == '\x01') {
      psVar3 = (string *)
               AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_
                         ((DownloadObjectRequest *)(param_1 + 0x68));
      std::__cxx11::string::string(asStack_1d0,psVar3);
    }
    else {
      uVar4 = AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_
                        ((DownloadObjectRequest *)(param_1 + 0x68));
      FUN_00213f62(asStack_1d0,param_1,uVar4);
    }
    FUN_0022a0bc(asStack_b8,asStack_1b8);
    std::operator+(asStack_d0,(char *)asStack_b8);
    FUN_0022a0bc(asStack_a0,asStack_1d0);
    std::operator+(asStack_1e8,asStack_d0);
    std::__cxx11::string::~string(asStack_a0);
    std::__cxx11::string::~string(asStack_d0);
    std::__cxx11::string::~string(asStack_b8);
    AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDirW_abi_cxx11_
              ((OssResumableBaseRequest *)(param_1 + 0x68));
    cVar1 = std::__cxx11::wstring::empty();
    if (cVar1 == '\x01') {
      cVar1 = AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDir_abi_cxx11_
                        ((OssResumableBaseRequest *)(param_1 + 0x68));
      std::operator+(asStack_28,cVar1);
      std::operator+(asStack_40,asStack_28);
      std::__cxx11::string::operator=((string *)(param_1 + 8),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
    }
    else {
      wVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::CheckpointDirW_abi_cxx11_
                        ((OssResumableBaseRequest *)(param_1 + 0x68));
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
    std::__cxx11::string::~string(asStack_1b8);
    std::__cxx11::stringstream::~stringstream(asStack_1a0);
  }
  return;
}
