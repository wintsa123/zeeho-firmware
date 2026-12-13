// 功能：功能未能确认；可见对 asctime 的调用。
// 名称：ctime
// 地址：0x41dd896c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ctime(time_t *__timer)

{
  tm *__tp;
  char *pcVar1;
  int local_10;
  int iStack_c;

  local_10 = *__timer;
  iStack_c = local_10 >> 0x1f;
  __tp = (tm *)FUN_41dd8a88(&local_10);
  pcVar1 = asctime(__tp);
  return pcVar1;
}
