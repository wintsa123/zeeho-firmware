// 功能：实现 BIO_socket：处理相关业务逻辑；调用 BIO_sock_init、socket、__errno_location、ERR_put_error，使用字符串 "crypto/bio/b_sock2.c"，根据条件分支处理，返回处理结果。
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
