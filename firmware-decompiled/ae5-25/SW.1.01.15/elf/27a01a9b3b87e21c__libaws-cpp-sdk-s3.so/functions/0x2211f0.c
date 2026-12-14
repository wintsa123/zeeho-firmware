// 功能：实现 GetStorageClassForName：查询、读取或获取所需数据；调用 Aws::S3::Model::StorageClassMapper::GetStorageClassForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::StoreOverflow，操作全局量 D…
// 名称：GetStorageClassForName
// 地址：0x2211f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassMapper::GetStorageClassForName(std::__cxx11::string const&) */

string * Aws::S3::Model::StorageClassMapper::GetStorageClassForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e8f8) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e8fc) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e900) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e904) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e908) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e90c) {
    psVar2 = (string *)0x6;
  }
  else if (psVar2 == DAT_0034e910) {
    psVar2 = (string *)0x7;
  }
  else if (psVar2 == DAT_0034e914) {
    psVar2 = (string *)0x8;
  }
  else if (psVar2 == DAT_0034e918) {
    psVar2 = (string *)0x9;
  }
  else if (psVar2 == DAT_0034e91c) {
    psVar2 = (string *)0xa;
  }
  else if (psVar2 == DAT_0034e920) {
    psVar2 = (string *)0xb;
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
