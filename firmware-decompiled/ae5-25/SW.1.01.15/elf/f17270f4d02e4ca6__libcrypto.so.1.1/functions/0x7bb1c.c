// 功能：实现 BIO_accept_ex：处理相关业务逻辑；调用 FUN_0007879c、accept、BIO_sock_should_retry、__errno_location、ERR_put_error，使用字符串 "crypto/bio/b_sock2.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_accept_ex
// 地址：0x7bb1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_accept_ex(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  sockaddr *__addr;
  int fd;
  int iVar2;
  int *piVar3;
  socklen_t local_84;
  undefined1 auStack_80 [116];

  puVar1 = auStack_80;
  if (param_2 != (undefined1 *)0x0) {
    puVar1 = param_2;
  }
  local_84 = 0x70;
  __addr = (sockaddr *)FUN_0007879c(puVar1);
  fd = accept(param_1,__addr,&local_84);
  if (fd == -1) {
    iVar2 = BIO_sock_should_retry(-1);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      ERR_put_error(2,8,*piVar3,"crypto/bio/b_sock2.c",0x123);
      ERR_put_error(0x20,0x89,100,"crypto/bio/b_sock2.c",0x124);
    }
  }
  else {
    iVar2 = BIO_socket_nbio(fd,(param_3 & 0xf) >> 3);
    if (iVar2 == 0) {
      close(fd);
      fd = -1;
    }
  }
  return fd;
}
