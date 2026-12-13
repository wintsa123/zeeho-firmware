// 功能：OssResumableBaseRequest：检查是否具有 CheckpointDir。
// 名称：hasCheckpointDir
// 地址：0x19e200
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::hasCheckpointDir() const */

undefined4 AlibabaCloud::OSS::OssResumableBaseRequest::hasCheckpointDir(void)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = std::__cxx11::string::empty();
  if ((cVar1 == '\x01') && (cVar1 = std::__cxx11::wstring::empty(), cVar1 == '\x01')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
