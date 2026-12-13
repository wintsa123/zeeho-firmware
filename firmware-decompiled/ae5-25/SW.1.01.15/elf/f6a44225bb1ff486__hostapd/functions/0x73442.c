// 功能：功能未能确认；可见对 SSL_get_current_cipher、SSL_CIPHER_get_name 的调用。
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
