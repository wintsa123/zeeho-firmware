// 功能：初始化 timecounter：绑定 clocksource 回调，设置 cycle_last、初始纳秒值、掩码和 mult/shift，并清零分数累计字段。
// 名称：timecounter_init
// 地址：0xc044d0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void timecounter_init(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  *param_1 = (int)param_2;
  uVar3 = (*(code *)*param_2)(param_2);
  param_1[4] = param_3;
  param_1[5] = param_4;
  *(undefined8 *)(param_1 + 2) = uVar3;
  uVar1 = param_2[5];
  param_1[8] = 0;
  param_1[9] = 0;
  iVar2 = 1 << (uVar1 & 0xff);
  param_1[6] = iVar2 + -1;
  param_1[7] = ((1 << (uVar1 - 0x20 & 0xff) | 1U >> (0x20 - uVar1 & 0xff)) - 1) + (uint)(iVar2 != 0)
  ;
  return;
}
