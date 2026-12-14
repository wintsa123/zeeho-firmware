// 功能：实现 GetMFADeleteStatusForName：清理、释放相关资源或注销对象；调用 Aws::S3::Model::MFADeleteStatusMapper::GetMFADeleteStatusForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::StoreOverf…
// 名称：GetMFADeleteStatusForName
// 地址：0x20121c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MFADeleteStatusMapper::GetMFADeleteStatusForName(std::__cxx11::string const&) */

string * Aws::S3::Model::MFADeleteStatusMapper::GetMFADeleteStatusForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e7b4) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e7b8) {
    psVar2 = (string *)0x2;
  }
  else {
    iVar3 = Aws::GetEnumOverflowContainer();
    if (iVar3 == 0) {
      psVar2 = (string *)0x0;
    }
    else {
      Aws::Utils::EnumParseOverflowContainer::StoreOverflow(iVar3,psVar2);
    }
  }
  return psVar2;
}
