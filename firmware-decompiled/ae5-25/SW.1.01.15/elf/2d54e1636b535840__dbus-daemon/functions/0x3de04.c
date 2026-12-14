// 功能：内部函数：作为内部辅助例程执行数据处理；调用 epoll_ctl、__errno_location、FUN_0002f488、strerror，使用字符串 "Bad fd %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003de04
// 地址：0x3de04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003de04(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  epoll_event local_20;

  local_20.events = param_3 & 1;
  if ((int)(param_3 << 0x1e) < 0) {
    local_20.events = local_20.events | 4;
  }
  local_20.data.fd = param_2;
  iVar1 = epoll_ctl(*(int *)(param_1 + 4),3,param_2,&local_20);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 9) {
      FUN_0002f488("Bad fd %d\n",param_2);
      return;
    }
    if (iVar1 == 0xc) {
      FUN_0002f488("Insufficient memory to change watch for fd %d\n",param_2);
      return;
    }
    if (iVar1 == 2) {
      FUN_0002f488("fd %d enabled before it was added\n",param_2);
      return;
    }
    pcVar3 = strerror(iVar1);
    FUN_0002f488("Misc error when trying to watch fd %d: %s\n",param_2,pcVar3);
  }
  return;
}
