// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、bind、connect、close，根据条件分支处理，返回处理结果。
// 名称：FUN_41e25724
// 地址：0x41e25724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e25724(sockaddr *param_1)

{
  int __fd;
  int iVar1;
  sockaddr local_20;

  __fd = socket(2,1,6);
  if (__fd < 0) {
    __fd = -1;
  }
  else {
    local_20.sa_family = 2;
    local_20.sa_data[0] = '\0';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    iVar1 = bind(__fd,&local_20,0x10);
    if ((iVar1 < 0) || (iVar1 = connect(__fd,param_1,0x10), iVar1 < 0)) {
      close(__fd);
      return -1;
    }
  }
  return __fd;
}
