// 功能：功能未能确认；可见对 push_back 的调用。
// 名称：FUN_001c2f24
// 地址：0x1c2f24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c2f24(int param_1,string *param_2)

{
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    std::operator<<(*(ostream **)(param_1 + 4),param_2);
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 8),
               param_2);
  }
  return;
}
