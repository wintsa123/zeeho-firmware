// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_set_cipher_list、SSL_set_cipher_list，根据条件分支处理，读写参数对象字段，返回处理结果。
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
