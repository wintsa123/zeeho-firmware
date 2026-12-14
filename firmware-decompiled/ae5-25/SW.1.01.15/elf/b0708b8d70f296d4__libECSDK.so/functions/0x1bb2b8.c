// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free，读写参数对象字段，返回处理结果。
// 名称：FUN_001bb2b8
// 地址：0x1bb2b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb2b8(undefined4 param_1,int *param_2)

{
  EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 0x1c));
  return 1;
}
