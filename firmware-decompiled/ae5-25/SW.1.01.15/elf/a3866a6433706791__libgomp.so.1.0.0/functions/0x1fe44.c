// 功能：功能未能确认；可见调用方 GOMP_target_ext。
// 名称：FUN_0001fe44
// 地址：0x1fe44
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001fe44(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *param_1 = param_2;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  param_1[0x16] = param_3[4];
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[8] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  return;
}
