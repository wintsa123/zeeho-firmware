// 功能：功能未能确认；可见对 __getnstimeofday64、warn_slowpath_null 的调用。
// 名称：do_gettimeofday
// 地址：0xc0449e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_gettimeofday(undefined4 *param_1)

{
  int iVar1;
  undefined4 auStack_18 [2];
  int iStack_10;

  iVar1 = __getnstimeofday64(auStack_18);
  if (iVar1 != 0) {
    warn_slowpath_null("kernel/time/timekeeping.c",0x2c4);
  }
  *param_1 = auStack_18[0];
  param_1[1] = iStack_10 / 1000;
  return iStack_10 * 0x10624dd3;
}
