// 功能：功能未能确认；可见对 push_back 的调用。
// 名称：FUN_001c15fe
// 地址：0x1c15fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c15fe(int param_1,string *param_2)

{
  if (*(char *)(param_1 + 0x48) == '\0') {
    std::__cxx11::string::operator+=((string *)(param_1 + 0x10),param_2);
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 4),
               param_2);
  }
  return;
}
