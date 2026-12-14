// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha256、FUN_000b05a0。
// 名称：FUN_000b12a8
// 地址：0xb12a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b12a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_sha256();
  FUN_000b05a0(pEVar1,param_1,param_2,param_3,param_4,param_5,param_6,0x20);
  return;
}
