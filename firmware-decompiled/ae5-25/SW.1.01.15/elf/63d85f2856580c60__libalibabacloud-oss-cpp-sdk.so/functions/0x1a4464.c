// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 allocator、std::__cxx11::string::string、AlibabaCloud::OSS::SymmetricCipher::SymmetricCipher、std::__cxx11::string::~string、EVP_CIPHER_block_size，使用字符串 "openssl-impl"，并访问全局量 PTR_FUN_001a44f8_1_00271d6c，读写参数对象字段。
// 名称：FUN_001a4464
// 地址：0x1a4464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

SymmetricCipher *
FUN_001a4464(SymmetricCipher *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"openssl-impl",aaStack_14);
  AlibabaCloud::OSS::SymmetricCipher::SymmetricCipher(param_1,asStack_2c,param_3,param_4,param_5);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  *(undefined ***)param_1 = &PTR_FUN_001a44f8_1_00271d6c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  iVar1 = EVP_CIPHER_block_size(*(EVP_CIPHER **)(param_1 + 0x4c));
  *(int *)(param_1 + 0x50) = iVar1;
  return param_1;
}
