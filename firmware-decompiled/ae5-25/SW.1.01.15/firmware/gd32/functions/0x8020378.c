// 功能：功能未能确认；检查 iVar1 != 0；调用 0x8020338。
// 名称：FUN_08020378
// 地址：0x8020378
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08020378(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int aiStack_5c [14];

  aiStack_5c[1] = 0x1f;
  aiStack_5c[2] = 0x1c;
  aiStack_5c[3] = 0x1f;
  aiStack_5c[4] = 0x1e;
  aiStack_5c[5] = 0x1f;
  aiStack_5c[6] = 0x1e;
  aiStack_5c[7] = 0x1f;
  aiStack_5c[8] = 0x1f;
  aiStack_5c[9] = 0x1e;
  aiStack_5c[10] = 0x1f;
  aiStack_5c[0xb] = 0x1e;
  aiStack_5c[0xc] = 0x1f;
  iVar1 = FUN_08020338(param_1);
  if (iVar1 != 0) {
    aiStack_5c[2] = 0x1d;
  }
  if (param_1 < 0x7b3) {
    iVar1 = 0;
  }
  else {
    iVar5 = 0x7b2;
    iVar1 = 0;
    do {
      iVar2 = FUN_08020338(iVar5);
      if (iVar2 == 0) {
        iVar1 = iVar1 + 0x1e13380;
      }
      else {
        iVar1 = iVar1 + 0x1e28500;
      }
      iVar5 = iVar5 + 1;
    } while (param_1 != iVar5);
  }
  if (1 < param_2) {
    piVar3 = aiStack_5c + 1;
    do {
      piVar4 = piVar3 + 1;
      iVar1 = *piVar3 * 0x15180 + iVar1;
      piVar3 = piVar4;
    } while (piVar4 != aiStack_5c + param_2);
  }
  return (param_3 + -1) * 0x15180 + param_4 * 0xe10 + param_6 + param_5 * 0x3c + iVar1;
}
