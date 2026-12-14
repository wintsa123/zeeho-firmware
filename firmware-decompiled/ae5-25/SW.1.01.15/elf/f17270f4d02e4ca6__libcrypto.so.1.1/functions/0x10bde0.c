// 功能：实现 EVP_get_pw_prompt：查询、读取或获取所需数据；操作全局量 DAT_001ddfa8，根据条件分支处理，返回处理结果。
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
