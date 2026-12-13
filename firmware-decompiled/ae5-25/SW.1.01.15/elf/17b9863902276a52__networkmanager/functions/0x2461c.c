// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0002461c
// 地址：0x2461c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0002461c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    std::__cxx11::string::_M_dispose();
  }
  return;
}
