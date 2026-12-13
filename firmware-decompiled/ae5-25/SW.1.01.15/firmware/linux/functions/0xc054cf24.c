// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：__clkdev_add
// 地址：0xc054cf24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clkdev_add(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;

  mutex_lock(&DAT_c081d5c8);
  puVar1 = DAT_c081d5d8;
  DAT_c081d5d8 = param_1;
  *param_1 = &DAT_c081d5d4;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  mutex_unlock(&DAT_c081d5c8,extraout_r1,&DAT_c081d5d4,param_4);
  return;
}
