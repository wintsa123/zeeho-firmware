// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、HashingUtils::HashString 的调用。
// 名称：GetEventHeaderTypeForName
// 地址：0x363b5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::GetEventHeaderTypeForName(std::__cxx11::string const&) */

undefined4 Aws::Utils::Event::EventHeaderValue::GetEventHeaderTypeForName(string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = HashingUtils::HashString(pcVar1);
  if (iVar2 == DAT_00688f14) {
    uVar3 = 0;
  }
  else if (iVar2 == DAT_00688f18) {
    uVar3 = 1;
  }
  else if (iVar2 == DAT_00688f1c) {
    uVar3 = 2;
  }
  else if (iVar2 == DAT_00688f20) {
    uVar3 = 3;
  }
  else if (iVar2 == DAT_00688f24) {
    uVar3 = 4;
  }
  else if (iVar2 == DAT_00688f28) {
    uVar3 = 5;
  }
  else if (iVar2 == DAT_00688f2c) {
    uVar3 = 6;
  }
  else if (iVar2 == DAT_00688f30) {
    uVar3 = 7;
  }
  else if (iVar2 == DAT_00688f34) {
    uVar3 = 8;
  }
  else if (iVar2 == DAT_00688f38) {
    uVar3 = 9;
  }
  else {
    uVar3 = 10;
  }
  return uVar3;
}
