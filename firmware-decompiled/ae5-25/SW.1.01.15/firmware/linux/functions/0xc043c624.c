// 功能：功能未能确认；可见对 __msecs_to_jiffies 的调用。
// 名称：printk_timed_ratelimit
// 地址：0xc043c624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 printk_timed_ratelimit(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if ((iVar2 == 0) || (uVar1 = __msecs_to_jiffies(param_2), uVar1 < -iVar2 - 30000U)) {
    *param_1 = -30000;
    return 1;
  }
  return 0;
}
