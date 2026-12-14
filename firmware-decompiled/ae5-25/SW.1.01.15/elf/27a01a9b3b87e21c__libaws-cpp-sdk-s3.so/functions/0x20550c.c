// 功能：实现 GetObjectLockEnabledForName：执行同步、等待或加解锁操作；调用 Aws::S3::Model::ObjectLockEnabledMapper::GetObjectLockEnabledForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::Store…
// 名称：GetObjectLockEnabledForName
// 地址：0x20550c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockEnabledMapper::GetObjectLockEnabledForName(std::__cxx11::string const&)
    */

string * Aws::S3::Model::ObjectLockEnabledMapper::GetObjectLockEnabledForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e7fc) {
    psVar2 = (string *)0x1;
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
