// 功能：功能未能确认；可见对 std::__cxx11::string::empty 的调用。
// 名称：FUN_00213f32
// 地址：0x213f32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00213f32(int param_1)

{
  char cVar1;

  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    FUN_002255ea(param_1 + 8);
  }
  return;
}
