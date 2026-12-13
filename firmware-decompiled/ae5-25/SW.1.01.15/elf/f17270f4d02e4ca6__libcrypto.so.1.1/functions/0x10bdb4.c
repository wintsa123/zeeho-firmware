// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：EVP_set_pw_prompt
// 地址：0x10bdb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_set_pw_prompt(char *prompt)

{
  char *pcVar1;

  if (prompt == (char *)0x0) {
    DAT_001ddfa8 = 0;
    return;
  }
  pcVar1 = strncpy(&DAT_001ddfa8,prompt,0x4f);
  pcVar1[0x4f] = '\0';
  return;
}
