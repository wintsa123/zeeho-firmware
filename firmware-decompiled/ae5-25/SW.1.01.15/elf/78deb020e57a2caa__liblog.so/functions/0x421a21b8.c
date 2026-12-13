// 功能：功能未能确认；可见对 android_log_formatLogLine、write 的调用。
// 名称：android_log_printLogLine
// 地址：0x421a21b8
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint android_log_printLogLine(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *__buf;
  uint param2;
  int *piVar1;
  size_t local_224;
  undefined1 auStack_220 [516];

  __buf = (undefined1 *)android_log_formatLogLine(param_1,auStack_220,0x200,param_3,&local_224);
  if (__buf == (undefined1 *)0x0) {
    param2 = 0xffffffff;
  }
  else {
    do {
      param2 = write(param_2,__buf,local_224);
      if (-1 < (int)param2) {
        if (param2 < local_224) {
          fprintf(_DAT_840172c8,"+++ LOG: write partial (%d of %d)\n",param2,local_224);
        }
        goto LAB_421a2224;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    param2 = 0;
    fprintf(_DAT_840172c8,"+++ LOG: write failed (errno=%d)\n",*piVar1);
LAB_421a2224:
    if (__buf != auStack_220) {
      free(__buf);
    }
  }
  return param2;
}
