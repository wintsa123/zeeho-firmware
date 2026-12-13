// 功能：功能未能确认；函数体调用了 FUN_001c1634。
// 名称：FUN_001c16a8
// 地址：0x1c16a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c16a8(int param_1,string *param_2)

{
  FUN_001c1634(param_1);
  std::__cxx11::string::operator+=((string *)(param_1 + 0x10),param_2);
  return;
}
