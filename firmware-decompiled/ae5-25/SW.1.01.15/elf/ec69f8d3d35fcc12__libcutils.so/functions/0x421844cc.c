// 功能：实现 socket_loopback_client：处理相关业务逻辑；调用 socket、connect、close，根据条件分支处理，返回处理结果。
// 名称：socket_loopback_client
// 地址：0x421844cc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_loopback_client(uint param_1,int param_2)

{
  ushort uVar1;
  int __fd;
  int iVar2;
  sockaddr local_18;

  uVar1 = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_data[0] = (char)uVar1;
  local_18.sa_data[1] = (char)(uVar1 >> 8);
  local_18.sa_family = 2;
  local_18.sa_data[2] = '\x7f';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\x01';
  __fd = socket(2,param_2,0);
  if (-1 < __fd) {
    iVar2 = connect(__fd,&local_18,0x10);
    if (-1 < iVar2) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}
