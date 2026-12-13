// 功能：功能未能确认；可见对 socket、socket_local_client_connect 的调用。
// 名称：socket_local_client
// 地址：0x42183998
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_local_client(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;

  __fd = socket(1,param_3,0);
  if (-1 < __fd) {
    iVar1 = socket_local_client_connect(__fd,param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}
