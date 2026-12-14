// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、printf、ms，使用字符串 "[MMT][%s:%d] MODE_PRINT "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011e3c
// 地址：0x11e3c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int * FUN_00011e3c(int *param_1,void *param_2)

{
  memcpy(param_1,param_2,0xac);
  if (param_1[3] == 0) {
    param_1[3] = -1;
  }
  if (*(char *)((int)param_1 + 9) == '\0') {
    if ((char)param_1[0xb] == '\0') {
      printf("[MMT][%s:%d] MODE_PRINT\n","mm_daemon.cpp",0x2c);
      param_1[6] = 3;
      if (*param_1 < 1000) {
        printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Adjust Interval to %d ms (print mode)\n",
               "mm_daemon.cpp",0x30,1000);
        *param_1 = 1000;
      }
    }
    else {
      printf("[MMT][%s:%d] MODE_STORE\n","mm_daemon.cpp",0x22);
      param_1[6] = 2;
      if (*param_1 < 5) {
        printf("\x1b[33m[MMT][%s:%d] Warning!\x1b[0m Adjust Interval to %d ms (store mode)\n",
               "mm_daemon.cpp",0x26,5);
        *param_1 = 5;
      }
    }
  }
  else {
    printf("[MMT][%s:%d] MODE_GHOST\n","mm_daemon.cpp",0x1d);
    param_1[6] = 1;
  }
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}
