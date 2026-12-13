// 功能：功能未能确认；可见对 EVP_MD_CTX_create 的调用。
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
