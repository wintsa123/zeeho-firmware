// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00218504
// 地址：0x218504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00218504(undefined4 param_1,int *param_2)

{
  if (*(EVP_PKEY **)(*param_2 + 8) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 8));
  }
  return 1;
}
