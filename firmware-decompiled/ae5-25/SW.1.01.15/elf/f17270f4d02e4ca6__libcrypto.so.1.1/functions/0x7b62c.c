// 功能：功能未能确认；可见对 setsockopt 的调用。
// 名称：BIO_set_tcp_ndelay
// 地址：0x7b62c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_set_tcp_ndelay(int sock,int turn_on)

{
  int iVar1;
  int local_c [2];

  local_c[0] = turn_on;
  iVar1 = setsockopt(sock,6,1,local_c,4);
  return (uint)(iVar1 == 0);
}
