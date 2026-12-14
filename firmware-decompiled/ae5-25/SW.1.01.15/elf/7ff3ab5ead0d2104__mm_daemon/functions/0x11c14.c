// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、memset、FUN_00011826、signal、operator_new，使用字符串 "[MMT][%s:%d] mmdaemon starts! "，并访问全局量 DAT_00028128，根据条件分支处理。
// 名称：FUN_00011c14
// 地址：0x11c14
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_00011c14(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  __sighandler_t p_Var2;
  void *pvVar3;
  int iVar4;
  undefined1 auStack_c0 [172];
  int local_14;

  printf("[MMT][%s:%d] mmdaemon starts!\n","main.cpp",0x95);
  local_14 = 0;
  memset(auStack_c0,0,0xac);
  FUN_00011826(param_1,param_2,auStack_c0);
  p_Var2 = signal(10,FUN_00011b7c + 1);
  if (p_Var2 == (__sighandler_t)0xffffffff) {
    printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m CANNOT catch SIGUSR1 !!!\n","main.cpp",0x9e);
  }
  pvVar3 = operator_new(0xbc);
  FUN_00011e3c(pvVar3,auStack_c0);
  DAT_00028128 = pvVar3;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MMDaemon created\n","main.cpp",&DAT_00016090,0xa4);
  }
  cVar1 = FUN_00011f5e(DAT_00028128);
  if (cVar1 == '\x01') {
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MMD initialized\n","main.cpp",&DAT_00016090,0xad);
    }
    iVar4 = FUN_000120a4(DAT_00028128);
    if (iVar4 == 0) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","main.cpp",&DAT_00016090,0xb6);
      }
      FUN_00012088(DAT_00028128);
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m \n","main.cpp",&DAT_00016090,0xba);
      }
    }
    else {
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Do MMDaemon::loop() error!\n","main.cpp",0xb1);
      local_14 = -2;
    }
  }
  else {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Do MMDaemon::initialize() error!\n","main.cpp",0xa8);
    local_14 = -1;
  }
  FUN_00012014(DAT_00028128);
  DAT_00028128 = (void *)0x0;
  printf("[MMT][%s:%d] mmdaemon terminated with ret=%d\n","main.cpp",0xc0,local_14);
  return local_14;
}
