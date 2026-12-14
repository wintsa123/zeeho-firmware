// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 allocator、std::__cxx11::string::string、MD5、EVP_EncodeBlock，根据条件分支处理，返回处理结果。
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
