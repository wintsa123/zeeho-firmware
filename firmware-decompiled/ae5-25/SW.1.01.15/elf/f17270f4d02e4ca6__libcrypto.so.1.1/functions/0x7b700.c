// 功能：功能未能确认；可见对 BIO_sock_init、socket 的调用。
// 名称：BIO_socket
// 地址：0x7b700
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_socket(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = BIO_sock_init();
  if (iVar1 == 1) {
    iVar1 = socket(param_1,param_2,param_3);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      ERR_put_error(2,4,*piVar2,"crypto/bio/b_sock2.c",0x31);
      ERR_put_error(0x20,0x8c,0x76,"crypto/bio/b_sock2.c",0x32);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
