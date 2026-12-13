// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001eaa80
// 地址：0x1eaa80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_001eaa80(string *param_1)

{
  int unaff_r4;

  *(short *)(unaff_r4 + 0x24) = (short)param_1;
  std::__cxx11::string::string(param_1);
  return param_1;
}
