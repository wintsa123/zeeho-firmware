// 功能：实现 socket_local_server：处理相关业务逻辑；调用 socket、socket_local_server_bind、listen、close，根据条件分支处理，返回处理结果。
// 名称：socket_local_server
// 地址：0x42183a14
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_local_server(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int __fd;
  int iVar1;

  __fd = socket(1,param_3,0);
  if (-1 < __fd) {
    iVar1 = socket_local_server_bind(__fd,param_1,param_2);
    if (-1 < iVar1) {
      if ((param_3 & 0xf) != 1) {
        return __fd;
      }
      iVar1 = listen(__fd,4);
      if (-1 < iVar1) {
        return __fd;
      }
    }
    close(__fd);
  }
  return -1;
}
