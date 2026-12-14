// 功能：实现 EVP_set_pw_prompt：设置、写入或发送数据；调用 strncpy，操作全局量 DAT_001ddfa8，根据条件分支处理。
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
