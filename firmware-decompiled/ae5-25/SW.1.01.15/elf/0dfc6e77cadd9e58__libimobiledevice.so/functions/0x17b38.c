// 功能：功能未能确认；可见对 unlink、socket 的调用。
// 名称：socket_create_unix
// 地址：0x17b38
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_create_unix(char *param_1)

{
  int __fd;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_80 [6];
  undefined1 local_13;

  unlink(param_1);
  __fd = socket(1,1,0);
  if (__fd < 0) {
    perror("socket");
  }
  else {
    local_80[0].sa_family = 1;
    pcVar1 = strncpy(local_80[0].sa_data,param_1,0x6c);
    local_13 = 0;
    sVar2 = strlen(pcVar1);
    iVar3 = bind(__fd,local_80,sVar2 + 3);
    if (iVar3 < 0) {
      pcVar1 = "bind";
    }
    else {
      iVar3 = listen(__fd,10);
      if (-1 < iVar3) {
        return __fd;
      }
      pcVar1 = "listen";
    }
    perror(pcVar1);
    socket_close(__fd);
  }
  return -1;
}
