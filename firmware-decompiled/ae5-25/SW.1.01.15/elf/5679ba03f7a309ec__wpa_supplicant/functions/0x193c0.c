// 功能：通过过程链接表转发对 BN_bn2hex 的调用。
// 名称：BN_bn2hex
// 地址：0x193c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BN_bn2hex(BIGNUM *a)

{
  char *pcVar1;

  pcVar1 = BN_bn2hex(a);
  return pcVar1;
}
