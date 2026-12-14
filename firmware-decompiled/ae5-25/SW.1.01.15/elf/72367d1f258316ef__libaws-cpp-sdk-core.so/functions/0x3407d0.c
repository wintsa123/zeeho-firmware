// 功能：DateTime::ToLocalTimeString()：把时间戳转换为本地 tm，再用 strftime 写入 100 字节缓冲并构造返回字符串。
// 名称：ToLocalTimeString[abi:cxx11]
// 地址：0x3407d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ToLocalTimeString[abi:cxx11](char const*) const */

char * Aws::Utils::DateTime::ToLocalTimeString_abi_cxx11_(char *param_1)

{
  char *in_r2;
  char acStack_9c [100];
  tm tStack_38;
  allocator aaStack_c [4];

  ConvertTimestampToLocalTimeStruct();
  strftime(acStack_9c,100,in_r2,&tStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)param_1,acStack_9c,aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
