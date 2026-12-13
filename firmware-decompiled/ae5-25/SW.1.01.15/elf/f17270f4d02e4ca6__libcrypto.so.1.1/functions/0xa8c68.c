// 功能：调用 DES_fcrypt 并返回其结果。
// 名称：DES_crypt
// 地址：0xa8c68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * DES_crypt(char *buf,char *salt)

{
  char *pcVar1;

  pcVar1 = DES_fcrypt(buf,salt,&DAT_001dc994);
  return pcVar1;
}
