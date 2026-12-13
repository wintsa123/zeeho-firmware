// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：devcgroup_offline
// 地址：0xc0504738
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0504754) */

void devcgroup_offline(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c081aab8);
  *(undefined4 *)(param_1 + 0x70) = 0;
  mutex_unlock(&DAT_c081aab8,extraout_r1,extraout_r2,param_4);
  return;
}
