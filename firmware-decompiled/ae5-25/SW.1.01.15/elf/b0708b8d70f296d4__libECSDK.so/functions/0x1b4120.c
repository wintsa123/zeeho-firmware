// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b4120
// 地址：0x1b4120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b4120(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  uVar4 = *param_1;
  uVar6 = param_1[1];
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfe | *(byte *)(param_1 + 10) & 1;
  bVar1 = *(byte *)(param_1 + 10);
  bVar2 = *(byte *)(param_2 + 10);
  *param_2 = uVar4;
  bVar1 = bVar1 & 2;
  param_2[1] = uVar6;
  *(byte *)(param_2 + 10) = bVar2 & 0xfd | bVar1;
  bVar3 = *(byte *)(param_1 + 10);
  *(byte *)(param_2 + 10) = bVar2 & 0xf9 | bVar1 | bVar3 & 4;
  *(byte *)(param_2 + 10) = bVar2 & 0xf1 | bVar1 | bVar3 & 4 | *(byte *)(param_1 + 10) & 8;
  if (param_1[2] == 0) {
    param_2[2] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[2] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[3] == 0) {
    param_2[3] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[3] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[4] == 0) {
    param_2[4] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[4] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[5] == 0) {
    param_2[5] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[5] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[6] == 0) {
    param_2[6] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[6] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[7] == 0) {
    param_2[7] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[7] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[8] == 0) {
    param_2[8] = 0;
  }
  else {
    iVar5 = (*DAT_003624e8)();
    param_2[8] = iVar5;
    if (iVar5 == 0) {
      return false;
    }
  }
  if (param_1[9] == 0) {
    param_2[9] = 0;
    return true;
  }
  iVar5 = (*DAT_003624e8)(param_1[9]);
  param_2[9] = iVar5;
  return iVar5 != 0;
}
