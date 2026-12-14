// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_create，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d3b94
// 地址：0x1d3b94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d3b94(int param_1)

{
  EVP_MD_CTX *pEVar1;

  pEVar1 = EVP_MD_CTX_create();
  if (pEVar1 != (EVP_MD_CTX *)0x0) {
    *(EVP_MD_CTX **)(param_1 + 0x20) = pEVar1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return pEVar1 != (EVP_MD_CTX *)0x0;
}
