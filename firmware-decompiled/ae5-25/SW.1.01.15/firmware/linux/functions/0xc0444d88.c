// 功能：初始化 hrtimer 结构：清零 timerqueue 节点、设置 clockid 对应 base 和模式，非法 clockid 回退 MONOTONIC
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
