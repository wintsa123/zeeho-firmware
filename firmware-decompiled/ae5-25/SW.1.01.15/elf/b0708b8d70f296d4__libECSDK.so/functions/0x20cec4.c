// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：EVP_set_pw_prompt
// 地址：0x20cec4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_set_pw_prompt(char *prompt)

{
  char *pcVar1;

  if (prompt == (char *)0x0) {
    DAT_00372d60 = 0;
    return;
  }
  pcVar1 = strncpy(&DAT_00372d60,prompt,0x4f);
  pcVar1[0x4f] = '\0';
  return;
}
