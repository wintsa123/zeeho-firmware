// 功能：实现 GetTransitionStorageClassForName：查询、读取或获取所需数据；调用 Aws::S3::Model::TransitionStorageClassMapper::GetTransitionStorageClassForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowCo…
// 名称：GetTransitionStorageClassForName
// 地址：0x223858
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TransitionStorageClassMapper::GetTransitionStorageClassForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::TransitionStorageClassMapper::GetTransitionStorageClassForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e93c) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e940) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e944) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e948) {
    psVar2 = (string *)0x4;
  }
  else if (psVar2 == DAT_0034e94c) {
    psVar2 = (string *)0x5;
  }
  else if (psVar2 == DAT_0034e950) {
    psVar2 = (string *)0x6;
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
