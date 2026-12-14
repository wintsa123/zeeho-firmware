// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_current_cipher、SSL_CIPHER_get_name、FUN_000342de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00073442
// 地址：0x73442
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00073442(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  SSL_CIPHER *c;
  char *pcVar1;

  if ((param_2 != 0) && (*(SSL **)(param_2 + 0xc) != (SSL *)0x0)) {
    c = SSL_get_current_cipher(*(SSL **)(param_2 + 0xc));
    pcVar1 = SSL_CIPHER_get_name(c);
    if (pcVar1 != (char *)0x0) {
      FUN_000342de(param_3,pcVar1,param_4);
      return 0;
    }
  }
  return 0xffffffff;
}
