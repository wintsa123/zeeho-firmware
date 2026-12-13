// 功能：功能未能确认；可见对 std::__cxx11::string::data、std::__cxx11::string::length 的调用。
// 名称：FUN_001be996
// 地址：0x1be996
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001be996(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = std::__cxx11::string::data();
  iVar2 = std::__cxx11::string::data();
  iVar3 = std::__cxx11::string::length();
  iVar2 = FUN_001be85c(param_1,uVar1,iVar3 + iVar2,iVar3 + iVar2,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_001bbcec();
  }
  return iVar2;
}
