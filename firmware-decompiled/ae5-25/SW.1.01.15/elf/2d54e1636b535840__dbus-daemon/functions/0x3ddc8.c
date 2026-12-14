// 功能：内部函数：作为内部辅助例程执行数据处理；调用 epoll_ctl、__errno_location、strerror、FUN_0002f488，使用字符串 "Error when trying to watch fd %d: %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ddc8
// 地址：0x3ddc8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003ddc8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  epoll_event local_20;

  local_20.events = 0x80000000;
  local_20.data.fd = param_2;
  iVar1 = epoll_ctl(*(int *)(param_1 + 4),3,param_2,&local_20);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0002f488("Error when trying to watch fd %d: %s\n",param_2,pcVar3);
  }
  return;
}
