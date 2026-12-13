// 功能：功能未能确认；可见对 std::__cxx11::string::push_back 的调用。
// 名称：FUN_003739f4
// 地址：0x3739f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003739f4(char param_1)

{
  int local_c;

  for (local_c = 0x38; -1 < local_c; local_c = local_c + -8) {
    std::__cxx11::string::push_back(param_1);
  }
  return;
}
