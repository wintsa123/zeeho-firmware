// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：yp_unbind
// 地址：0x134e8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001351a) */

void yp_unbind(char *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  __pthread_mutex_lock(&DAT_0002c1f0);
  FUN_00013294(param_1);
  __pthread_mutex_unlock(&DAT_0002c1f0,extraout_r1,extraout_r2,in_r3);
  return;
}
