// 功能：DocumentView::AsString() const：对当前节点调用 cJSON_GetStringValue，非空则从 C 字符串构造并返回 Aws::String，否则返回空串。
// 名称：AsString[abi:cxx11]
// 地址：0x346d58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::AsString[abi:cxx11]() const */

string * Aws::Utils::DocumentView::AsString_abi_cxx11_(void)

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
