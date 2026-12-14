// 功能：实现 BIO_socket_nbio：处理相关业务逻辑；调用 BIO_socket_ioctl，返回处理结果。
// 名称：BIO_socket_nbio
// 地址：0x7b64c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_socket_nbio(int fd,int mode)

{
  int iVar1;
  int local_c [2];

  local_c[0] = mode;
  iVar1 = BIO_socket_ioctl(fd,0x5421,local_c);
  return (uint)(iVar1 == 0);
}
