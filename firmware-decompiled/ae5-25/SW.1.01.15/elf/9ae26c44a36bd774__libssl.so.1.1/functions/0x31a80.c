// 功能：功能未能确认；可见对 SSL_CTX_set_cipher_list、SSL_set_cipher_list 的调用。
// 名称：FUN_00031a80
// 地址：0x31a80
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00031a80(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = 1;
  if (*(SSL_CTX **)(param_1 + 0xc) != (SSL_CTX *)0x0) {
    iVar1 = SSL_CTX_set_cipher_list(*(SSL_CTX **)(param_1 + 0xc),param_2);
  }
  if (*(SSL **)(param_1 + 0x10) != (SSL *)0x0) {
    iVar1 = SSL_set_cipher_list(*(SSL **)(param_1 + 0x10),param_2);
  }
  return 0 < iVar1;
}
