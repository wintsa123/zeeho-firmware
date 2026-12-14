// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 unlink、socket、perror、strncpy、bind，使用字符串 "socket"，根据条件分支处理，返回处理结果。
// 名称：FUN_00021fc0
// 地址：0x21fc0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00021fc0(char *param_1)

{
  int __fd;
  int iVar1;
  sockaddr local_80 [6];
  undefined1 local_13;

  unlink(param_1);
  __fd = socket(1,1,0);
  if (__fd < 0) {
    __fd = -1;
    perror("socket");
  }
  else {
    local_80[0].sa_family = 1;
    strncpy(local_80[0].sa_data,param_1,0x6c);
    local_13 = 0;
    iVar1 = bind(__fd,local_80,0x6e);
    if (iVar1 < 0) {
      perror("bind");
      close(__fd);
      __fd = -1;
    }
    else {
      iVar1 = listen(__fd,10);
      if (iVar1 < 0) {
        perror("listen");
        close(__fd);
        __fd = -1;
      }
    }
  }
  return __fd;
}
