// 功能：功能未能确认；可见对 BIO_free、EVP_MD_CTX_free 的调用。
// 名称：FUN_0002b304
// 地址：0x2b304
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002b304(int param_1)

{
  int iVar1;

  BIO_free(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4));
  iVar1 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0xd4) = 0;
  EVP_MD_CTX_free(*(undefined4 *)(iVar1 + 0xd8));
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xd8) = 0;
  return;
}
