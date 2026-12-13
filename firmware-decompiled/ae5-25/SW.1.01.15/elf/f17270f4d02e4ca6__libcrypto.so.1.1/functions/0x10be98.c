// 功能：调用 EVP_read_pw_string_min 并返回其结果。
// 名称：EVP_read_pw_string
// 地址：0x10be98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_read_pw_string(char *buf,int length,char *prompt,int verify)

{
  int iVar1;

  iVar1 = EVP_read_pw_string_min(buf,0,length,prompt,verify);
  return iVar1;
}
