// 功能：功能未能确认；可见对 getsockopt、__errno_location 的调用。
// 名称：BIO_sock_error
// 地址：0x7b288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_sock_error(int sock)

{
  int iVar1;
  int *piVar2;
  int local_10 [2];

  local_10[1] = 4;
  local_10[0] = 0;
  iVar1 = getsockopt(sock,1,4,local_10,(socklen_t *)(local_10 + 1));
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    local_10[0] = *piVar2;
  }
  return local_10[0];
}
