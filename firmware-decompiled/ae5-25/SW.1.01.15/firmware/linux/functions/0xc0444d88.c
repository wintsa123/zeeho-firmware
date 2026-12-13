// 功能：功能未能确认；高精度定时器的初始化路径（__hrtimer_init），调用 __memzero、warn_slowpath_fmt。
// 名称：__hrtimer_init
// 地址：0xc0444d88
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hrtimer_init(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  __memzero(param_1,0x30);
  if (param_2 == 0) {
    param_2 = param_3 & 1;
LAB_c0444d9c:
    if (*(int *)(&DAT_c06d0908 + param_2 * 4) != 4) {
      iVar1 = (*(int *)(&DAT_c06d0908 + param_2 * 4) + 2) * 0x20;
      goto LAB_c0444db0;
    }
  }
  else if ((int)param_2 < 0x10) goto LAB_c0444d9c;
  warn_slowpath_fmt("kernel/time/hrtimer.c",0x466,"Invalid clockid %d. Using MONOTONIC\n",param_2);
  iVar1 = 0x40;
LAB_c0444db0:
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 0x24) = (int)&DAT_c0816600 + iVar1;
  return;
}
