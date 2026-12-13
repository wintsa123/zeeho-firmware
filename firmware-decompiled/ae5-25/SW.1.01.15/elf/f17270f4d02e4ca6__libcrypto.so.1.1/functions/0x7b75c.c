// 功能：功能未能确认；可见对 ERR_put_error、BIO_socket_nbio 的调用。
// 名称：BIO_connect
// 地址：0x7b75c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_connect(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  sockaddr *__addr;
  socklen_t __len;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  local_1c[0] = 1;
  if (param_1 == -1) {
    ERR_put_error(0x20,0x8a,0x87,"crypto/bio/b_sock2.c",0x52);
    return 0;
  }
  iVar1 = BIO_socket_nbio(param_1,(param_3 & 0xf) >> 3);
  if (iVar1 == 0) {
    return 0;
  }
  if (((int)(param_3 << 0x1d) < 0) && (iVar1 = setsockopt(param_1,1,9,local_1c,4), iVar1 != 0)) {
    piVar2 = __errno_location();
    uVar3 = 0;
    ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0x5c);
    ERR_put_error(0x20,0x8a,0x89,"crypto/bio/b_sock2.c",0x5d);
  }
  else if (((int)(param_3 << 0x1b) < 0) && (iVar1 = setsockopt(param_1,6,1,local_1c,4), iVar1 != 0))
  {
    piVar2 = __errno_location();
    uVar3 = 0;
    ERR_put_error(2,0xe,*piVar2,"crypto/bio/b_sock2.c",0x65);
    ERR_put_error(0x20,0x8a,0x8a,"crypto/bio/b_sock2.c",0x66);
  }
  else {
    __addr = (sockaddr *)FUN_00078798(param_2);
    __len = FUN_000787a0(param_2);
    iVar1 = connect(param_1,__addr,__len);
    if (iVar1 == -1) {
      iVar1 = BIO_sock_should_retry(-1);
      if (iVar1 != 0) {
        return 0;
      }
      piVar2 = __errno_location();
      ERR_put_error(2,2,*piVar2,"crypto/bio/b_sock2.c",0x6e);
      ERR_put_error(0x20,0x8a,0x67,"crypto/bio/b_sock2.c",0x6f);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
