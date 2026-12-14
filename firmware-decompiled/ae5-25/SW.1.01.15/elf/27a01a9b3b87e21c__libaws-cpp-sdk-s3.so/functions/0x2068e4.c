// 功能：实现 GetObjectStorageClassForName：查询、读取或获取所需数据；调用 Aws::S3::Model::ObjectStorageClassMapper::GetObjectStorageClassForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::Sto…
// 名称：GetObjectStorageClassForName
// 地址：0x2068e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectStorageClassMapper::GetObjectStorageClassForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::ObjectStorageClassMapper::GetObjectStorageClassForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e824) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e828) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e82c) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e830) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e834) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e838) {
    psVar2 = (string *)0x6;
  }
  else if (psVar2 == DAT_0034e83c) {
    psVar2 = (string *)0x7;
  }
  else if (psVar2 == DAT_0034e840) {
    psVar2 = (string *)0x8;
  }
  else if (psVar2 == DAT_0034e844) {
    psVar2 = (string *)0x9;
  }
  else if (psVar2 == DAT_0034e848) {
    psVar2 = (string *)0xa;
  }
  else if (psVar2 == DAT_0034e84c) {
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
