// 功能：功能未能确认。
// 名称：EVP_get_pw_prompt
// 地址：0x10bde0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * EVP_get_pw_prompt(void)

{
  char *pcVar1;

  pcVar1 = &DAT_001ddfa8;
  if (DAT_001ddfa8 == '\0') {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
