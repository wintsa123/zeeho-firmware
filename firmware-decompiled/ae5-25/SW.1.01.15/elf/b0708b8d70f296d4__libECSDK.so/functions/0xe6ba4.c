// 功能：通过过程链接表转发对 EVP_read_pw_string_min 的调用。
// 名称：EVP_read_pw_string_min
// 地址：0xe6ba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_read_pw_string_min(char *buf,int minlen,int maxlen,char *prompt,int verify)

{
  int iVar1;

  iVar1 = EVP_read_pw_string_min(buf,minlen,maxlen,prompt,verify);
  return iVar1;
}
