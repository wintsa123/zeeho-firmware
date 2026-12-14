// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015144、FUN_00017c28、FUN_00017cdc、atoi、open64，使用字符串 "<6>init: Starting watchdogd "，并访问全局量 LAB_0001699c，根据条件分支处理。
// 名称：FUN_00016968
// 地址：0x16968
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00016968(int param_1,int param_2)

{
  uint __seconds;
  int iVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int local_24 [2];

  FUN_00015144();
  FUN_00017c28();
  FUN_00017cdc(6,"<6>init: Starting watchdogd\n");
  if (param_1 < 2) {
    __seconds = 10;
  }
  else {
    __seconds = atoi(*(char **)(param_2 + 4));
    if (param_1 != 2) {
      iVar1 = atoi(*(char **)(param_2 + 8));
      goto LAB_0001699c;
    }
  }
  iVar1 = 10;
LAB_0001699c:
  local_24[0] = iVar1 + __seconds;
  __fd = open64("/dev/watchdog",2);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00017cdc(3,"<3>init: watchdogd: Failed to open %s: %s\n","/dev/watchdog",pcVar4);
    return 1;
  }
  iVar2 = ioctl(__fd,0xc0045706,local_24);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar2 = local_24[0];
    pcVar4 = strerror(*piVar3);
    FUN_00017cdc(3,"<3>init: watchdogd: Failed to set timeout to %d: %s\n",iVar2,pcVar4);
    iVar2 = ioctl(__fd,0x80045707,local_24);
    if (iVar2 == 0) {
      if (iVar1 < local_24[0]) {
        __seconds = local_24[0] - iVar1;
      }
      else {
        __seconds = 1;
      }
      FUN_00017cdc(3,
                   "<3>init: watchdogd: Adjusted interval to timeout returned by driver: timeout %d, interval %d, margin %d\n"
                   ,local_24[0],__seconds,iVar1);
    }
    else {
      pcVar4 = strerror(*piVar3);
      FUN_00017cdc(3,"<3>init: watchdogd: Failed to get timeout: %s\n",pcVar4);
    }
  }
  do {
    write(__fd,"",1);
    sleep(__seconds);
  } while( true );
}
