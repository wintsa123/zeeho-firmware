// 功能：将布尔值格式化为协议用的 "1" 或 "0" 字符串。
// 名称：FormatBool[abi:cxx11]
// 地址：0xbca28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::FormatBool[abi:cxx11](bool) */

string * testing::internal::StreamingListener::FormatBool_abi_cxx11_(bool param_1)

{
  char in_r2;
  char *pcVar1;
  allocator aaStack_14 [8];

  if (in_r2 == '\0') {
    pcVar1 = "0";
  }
  else {
    pcVar1 = "1";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(uint)param_1,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return (string *)(uint)param_1;
}
