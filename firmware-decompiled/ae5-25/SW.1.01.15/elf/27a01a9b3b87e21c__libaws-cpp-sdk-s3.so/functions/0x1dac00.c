// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001dac00
// 地址：0x1dac00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_001dac00(string *param_1,int param_2)

{
  undefined2 unaff_r4;

  *(undefined2 *)(param_2 + 0x2a) = unaff_r4;
  std::__cxx11::string::string(param_1);
  return param_1;
}
