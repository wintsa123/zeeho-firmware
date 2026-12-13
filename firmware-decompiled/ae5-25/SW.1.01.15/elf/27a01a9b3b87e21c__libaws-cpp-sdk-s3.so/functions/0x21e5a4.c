// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString 的调用。
// 名称：GetSelectObjectContentEventTypeForName
// 地址：0x21e5a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentEventMapper::GetSelectObjectContentEventTypeForName(std::__cxx11::string
   const&) */

undefined4
Aws::S3::Model::SelectObjectContentEventMapper::GetSelectObjectContentEventTypeForName
          (string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = Aws::Utils::HashingUtils::HashString(pcVar1);
  if (iVar2 == DAT_0034e8c4) {
    uVar3 = 0;
  }
  else if (iVar2 == DAT_0034e8c8) {
    uVar3 = 1;
  }
  else if (iVar2 == DAT_0034e8cc) {
    uVar3 = 2;
  }
  else if (iVar2 == DAT_0034e8d0) {
    uVar3 = 3;
  }
  else if (iVar2 == DAT_0034e8d4) {
    uVar3 = 4;
  }
  else if (iVar2 == DAT_0034e8d8) {
    uVar3 = 5;
  }
  else {
    uVar3 = 6;
  }
  return uVar3;
}
