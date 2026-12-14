// 功能：实现 bt_wake_up_host_mode_set：设置、写入或发送数据；调用 bw_debug、builtin_strncpy、open、__errno_location、strerror，使用字符串 "bt_wake_up_host_mode_set"，根据条件分支处理，返回处理结果。
// 名称：bt_wake_up_host_mode_set
// 地址：0x1bce8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 bt_wake_up_host_mode_set(int param_1)

{
  undefined4 uVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_61;
  char local_60 [68];

  local_61 = 0x30;
  bw_debug(stdout,"bt_wake_up_host_mode_set");
  builtin_strncpy(local_60,"/proc/bluetooth/sleep/lpm",0x1a);
  bw_debug(stdout,"bt_wake_up_host_mode_set path:%s",local_60);
  __fd = open(local_60,1);
  if (__fd < 0) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    uVar5 = 0xffffffff;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"bt_wake_up_host_mode_set fd:%d = open(path, O_RDWR): open(%s) failed: %s (%d)\n"
             ,__fd,local_60,pcVar4,*piVar3);
  }
  else {
    bw_debug(stdout,"bt_wake_up_host_mode_set fd:%d = open(path, O_RDWR): open(%s) success\n",__fd,
             local_60);
    if (param_1 == 1) {
      local_61 = 0x31;
    }
    else {
      local_61 = 0x30;
    }
    bw_debug(stdout,"bt_wake_up_host_mode_set buffer:%d");
    sVar2 = write(__fd,&local_61,1);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      uVar1 = stdout;
      uVar5 = 0xffffffff;
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"bt_wake_up_host_mode_set : write(%s) failed: %s (%d)",local_60,pcVar4,*piVar3)
      ;
    }
    else {
      uVar5 = 0;
    }
    close(__fd);
  }
  return uVar5;
}
