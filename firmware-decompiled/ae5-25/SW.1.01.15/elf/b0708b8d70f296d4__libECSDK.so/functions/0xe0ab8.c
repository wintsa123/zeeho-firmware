// 功能：通过过程链接表转发对 PEM_do_header 的调用。
// 名称：PEM_do_header
// 地址：0xe0ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_do_header(EVP_CIPHER_INFO *cipher,uchar *data,long *len,undefined1 *callback,void *u)

{
  int iVar1;

  iVar1 = PEM_do_header(cipher,data,len,callback,u);
  return iVar1;
}
