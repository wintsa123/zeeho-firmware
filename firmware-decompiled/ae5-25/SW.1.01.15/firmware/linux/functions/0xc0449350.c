// 功能：更新 fast_timekeeper。
// 名称：update_fast_timekeeper
// 地址：0xc0449350
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_fast_timekeeper(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_2 = *param_2 + 1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  param_2[2] = *param_1;
  param_2[3] = iVar1;
  param_2[4] = iVar2;
  param_2[5] = iVar3;
  iVar1 = param_1[5];
  iVar2 = param_1[6];
  iVar3 = param_1[7];
  param_2[6] = param_1[4];
  param_2[7] = iVar1;
  param_2[8] = iVar2;
  param_2[9] = iVar3;
  iVar1 = param_1[9];
  iVar2 = param_1[10];
  iVar3 = param_1[0xb];
  param_2[10] = param_1[8];
  param_2[0xb] = iVar1;
  param_2[0xc] = iVar2;
  param_2[0xd] = iVar3;
  *param_2 = *param_2 + 1;
  param_2[0xe] = param_2[2];
  param_2[0xf] = param_2[3];
  param_2[0x10] = param_2[4];
  param_2[0x11] = param_2[5];
  param_2[0x12] = param_2[6];
  param_2[0x13] = param_2[7];
  param_2[0x14] = param_2[8];
  param_2[0x15] = param_2[9];
  param_2[0x16] = param_2[10];
  param_2[0x17] = param_2[0xb];
  param_2[0x18] = param_2[0xc];
  param_2[0x19] = param_2[0xd];
  return;
}
