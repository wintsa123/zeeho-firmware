// 功能：通过过程链接表转发对 EVP_get_pw_prompt 的调用。
// 名称：EVP_get_pw_prompt
// 地址：0xdd558
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * EVP_get_pw_prompt(void)

{
  char *pcVar1;

  pcVar1 = EVP_get_pw_prompt();
  return pcVar1;
}
