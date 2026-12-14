// 功能：实现 GetObjectLockLegalHoldStatusForName：执行同步、等待或加解锁操作；调用 Aws::S3::Model::ObjectLockLegalHoldStatusMapper::GetObjectLockLegalHoldStatusForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParse…
// 名称：GetObjectLockLegalHoldStatusForName
// 地址：0x2057d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockLegalHoldStatusMapper::GetObjectLockLegalHoldStatusForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::ObjectLockLegalHoldStatusMapper::GetObjectLockLegalHoldStatusForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e800) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e804) {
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
