// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：BIO_socket_ioctl
// 地址：0x7b428
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_socket_ioctl(int fd,long type,void *arg)

{
  int iVar1;
  int *piVar2;

  iVar1 = ioctl(fd,type);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    ERR_put_error(2,5,*piVar2,"crypto/bio/b_sock.c",0xc3);
    return iVar1;
  }
  return iVar1;
}
