// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::size 的调用。
// 名称：FUN_0022aba0
// 地址：0x22aba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022aba0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = std::__cxx11::string::empty();
  if ((iVar2 == 0) && (uVar3 = std::__cxx11::string::size(), uVar3 < 0x81)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return !bVar1;
}
