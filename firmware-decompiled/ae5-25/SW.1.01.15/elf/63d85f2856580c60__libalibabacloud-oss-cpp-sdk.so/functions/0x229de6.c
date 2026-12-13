// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_00229de6
// 地址：0x229de6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00229de6(string *param_1,uchar *param_2,size_t param_3)

{
  uchar auStack_84 [100];
  uchar auStack_20 [16];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  if (param_2 == (uchar *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    MD5(param_2,param_3,auStack_20);
    EVP_EncodeBlock(auStack_84,auStack_20,0x10);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,(char *)auStack_84,aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return param_1;
}
