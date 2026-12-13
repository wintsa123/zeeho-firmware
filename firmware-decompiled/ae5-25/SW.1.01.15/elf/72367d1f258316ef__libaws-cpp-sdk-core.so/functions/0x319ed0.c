// 功能：功能未能确认；可见对 std::__cxx11::string::size、std::__cxx11::string::compare 的调用。
// 名称：IsFipsRegion
// 地址：0x319ed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Region::IsFipsRegion(std::__cxx11::string const&) */

undefined1 Aws::Region::IsFipsRegion(string *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = std::__cxx11::string::size();
  if ((uVar2 < 5) ||
     (iVar3 = std::__cxx11::string::compare((uint)param_1,0,(char *)0x5), iVar3 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return 1;
  }
  uVar2 = std::__cxx11::string::size();
  if (4 < uVar2) {
    iVar3 = std::__cxx11::string::size();
    iVar3 = std::__cxx11::string::compare((uint)param_1,iVar3 - 5,(char *)0x5);
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}
