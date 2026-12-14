// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sysconf、clock_gettime，操作全局量 DAT_000230e4，根据条件分支处理。
// 名称：FUN_00011e30
// 地址：0x11e30
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00011e30(__time_t param_1,long param_2)

{
  long lVar1;
  clockid_t __clock_id;
  timespec local_10;

  local_10.tv_sec = param_1;
  local_10.tv_nsec = param_2;
  if (DAT_000230e4 == -2) {
    lVar1 = sysconf(0x8b);
    DAT_000230e4 = -1;
    if (lVar1 != -1) {
      DAT_000230e4 = 0;
    }
  }
  if (DAT_000230e4 == -1) {
    __clock_id = 0;
  }
  else {
    __clock_id = 3;
  }
  clock_gettime(__clock_id,&local_10);
  return;
}
