// 功能：功能未能确认；可见对 DataMemoryBarrier、clock_gettime 的调用。
// 名称：FUN_41518184
// 地址：0x41518184
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41518184(int *param_1,int *param_2,undefined4 param_3)

{
  int __clock_id;
  timespec local_18;
  undefined4 uStack_10;

  DataMemoryBarrier(0x1f);
  __clock_id = DAT_4178ccd0;
  local_18.tv_sec = (__time_t)param_1;
  local_18.tv_nsec = (long)param_2;
  uStack_10 = param_3;
  if (DAT_4178ccd0 < 0) {
    __clock_id = FUN_41518164();
  }
  clock_gettime(__clock_id,&local_18);
  *param_1 = local_18.tv_sec;
  param_1[1] = local_18.tv_sec >> 0x1f;
  *param_2 = local_18.tv_nsec;
  param_2[1] = local_18.tv_nsec >> 0x1f;
  return;
}
