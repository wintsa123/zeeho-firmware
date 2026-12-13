// 功能：功能未能确认；可见对 cJSON_AS4CPP_GetStringValue、std::__cxx11::string::string 的调用。
// 名称：AsString[abi:cxx11]
// 地址：0x369200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsString[abi:cxx11]() const */

string * Aws::Utils::Json::JsonView::AsString_abi_cxx11_(void)

{
  string *in_r0;
  char *pcVar1;
  undefined4 *in_r1;
  allocator aaStack_14 [8];

  pcVar1 = (char *)cJSON_AS4CPP_GetStringValue(*in_r1);
  if (pcVar1 == (char *)0x0) {
    std::__cxx11::string::string(in_r0);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,pcVar1,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return in_r0;
}
