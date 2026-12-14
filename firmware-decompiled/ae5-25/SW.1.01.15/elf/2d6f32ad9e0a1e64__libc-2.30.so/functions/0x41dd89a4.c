// 功能：实现 ctime_r：处理相关业务逻辑；调用 FUN_41dd8a70、asctime_r，返回处理结果。
// 名称：ctime_r
// 地址：0x41dd89a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ctime_r(time_t *__timer,char *__buf)

{
  tm *__tp;
  char *pcVar1;
  int local_40;
  int iStack_3c;
  undefined1 auStack_34 [44];

  local_40 = *__timer;
  iStack_3c = local_40 >> 0x1f;
  __tp = (tm *)FUN_41dd8a70(&local_40,auStack_34);
  pcVar1 = asctime_r(__tp,__buf);
  return pcVar1;
}
