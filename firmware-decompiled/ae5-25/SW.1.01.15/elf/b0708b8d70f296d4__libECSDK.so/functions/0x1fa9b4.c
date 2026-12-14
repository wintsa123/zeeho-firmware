// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 HMAC_CTX_set_flags、EVP_MD_CTX_set_flags，操作全局量 LAB_001fa9e0_1，读写参数对象字段，返回处理结果。
// 名称：FUN_001fa9b4
// 地址：0x1fa9b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fa9b4(int param_1,EVP_MD_CTX *param_2)

{
  HMAC_CTX_set_flags((HMAC_CTX *)(*(int *)(param_1 + 0x14) + 0x14),param_2->flags & 0xfffffeff);
  EVP_MD_CTX_set_flags(param_2,0x100);
  param_2->update = (_func_1230 *)&LAB_001fa9e0_1;
  return 1;
}
