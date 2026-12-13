// 功能：功能未能确认；可见对 std::__cxx11::string::compare 的调用。
// 名称：FUN_0002400c
// 地址：0x2400c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

uint FUN_0002400c(string *param_1)

{
  uint uVar1;

  uVar1 = std::__cxx11::string::compare(param_1);
  return uVar1 >> 0x1f;
}
