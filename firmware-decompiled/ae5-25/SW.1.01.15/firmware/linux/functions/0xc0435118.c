// 功能：初始化 idle。
// 名称：init_idle
// 地址：0xc0435118
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_idle(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  disableIRQinterrupts();
  param_1[0x11] = param_1 + 0x11;
  param_1[0x2e] = param_1 + 0x2e;
  param_1[0x12] = param_1 + 0x11;
  param_1[5] = 0;
  param_1[0x13] = 0;
  param_1[0x20] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  init_dl_task_timer();
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  uVar1 = DAT_c0809e04;
  param_1[0x22] = param_1 + 0x22;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x40] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = uVar1;
  param_1[0x27] = 0;
  param_1[0x23] = param_1 + 0x22;
  *param_1 = 0;
  uVar3 = sched_clock();
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  iVar2 = param_1[0x2c];
  param_1[0x20] = *(undefined4 *)(*(int *)(iVar2 + 0x6c) + param_2 * 4);
  param_1[0x1f] = *(undefined4 *)(*(int *)(iVar2 + 0x68) + param_2 * 4);
  param_1[0x2a] = *(undefined4 *)(*(int *)(iVar2 + 0x78) + param_2 * 4);
  param_1[0x29] = *(undefined4 *)(*(int *)(iVar2 + 0x74) + param_2 * 4);
  DAT_c0809cbc = param_1;
  DAT_c0809cc0 = param_1;
  param_1[5] = 1;
  *(undefined4 *)(param_1[1] + 4) = 0;
  param_1[10] = &DAT_c06d03f4;
  vtime_init_idle(param_1,param_2);
  return;
}
