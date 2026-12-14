// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_、AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key…
// 名称：FUN_002161e4
// 地址：0x2161e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002161e4(int param_1,string *param_2)

{
  string *psVar1;

  std::__cxx11::string::operator=((string *)(param_1 + 0x1d8),"ResumableCopy");
  std::__cxx11::string::operator=((string *)(param_1 + 0x1f0),param_2);
  psVar1 = (string *)
           AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_
                     ((MultiCopyObjectRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x208),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_
                     ((MultiCopyObjectRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x220),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x238),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x250),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMtime_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x268),psVar1);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_1 + 100);
  return;
}
