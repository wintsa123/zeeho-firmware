// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、epoll_create、__errno_location、strerror、printf，使用字符串 "%s ERROR: epoll_create1, %s (%d) "，并访问全局量 DAT_0002417c，根据条件分支处理。
// 名称：FUN_00012d10
// 地址：0x12d10
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  epoll_event local_28;
  undefined4 local_14;

  local_14 = 0;
  memset(&DAT_0002417c,0,0x74);
  DAT_000241a8 = 1;
  DAT_000241ac = (void *)param_1;
  DAT_000241ec = epoll_create(0x40);
  if (DAT_000241ec == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: epoll_create1, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  local_28.events = 0x2019;
  local_28.data.fd = param_1;
  iVar3 = epoll_ctl(DAT_000241ec,1,param_1,&local_28);
  if (iVar3 == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: epoll_ctl: epoll ctl add, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000241e8 = (void *)timerfd_create(1,0);
  if (DAT_000241e8 == (void *)0xffffffff) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    piVar1 = __errno_location();
    printf("%s ERROR: timerfd_create error, %s (%d)\n","Feasycom",pcVar2,*piVar1);
    local_14 = 0xffffffff;
  }
  else {
    if (0 < (int)DAT_000241e8) {
      local_28.events = 0x2019;
      local_28.data.fd = (int)DAT_000241e8;
      iVar3 = epoll_ctl(DAT_000241ec,1,(int)DAT_000241e8,&local_28);
      if (iVar3 == -1) {
        piVar1 = __errno_location();
        pcVar2 = strerror(*piVar1);
        piVar1 = __errno_location();
        printf("%s ERROR: epoll_ctl: epoll ctl add, %s (%d)\n","Feasycom",pcVar2,*piVar1);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    if ((param_2 == 2) && (iVar3 = FUN_00012924(param_1,param_4), iVar3 < 0)) {
      local_14 = 0xffffffff;
    }
    else {
      DAT_000241e4 = param_2;
    }
  }
  return local_14;
}
