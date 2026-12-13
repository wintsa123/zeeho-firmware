// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、HashingUtils::HashString 的调用。
// 名称：GetContentTypeForName
// 地址：0x364124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetContentTypeForName(std::__cxx11::string const&) */

undefined4 Aws::Utils::Event::Message::GetContentTypeForName(string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = HashingUtils::HashString(pcVar1);
  if (iVar2 == DAT_00688f4c) {
    uVar3 = 1;
  }
  else if (iVar2 == DAT_00688f50) {
    uVar3 = 2;
  }
  else if (iVar2 == DAT_00688f54) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
