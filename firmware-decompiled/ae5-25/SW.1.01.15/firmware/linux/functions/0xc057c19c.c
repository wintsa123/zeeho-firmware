// 功能：功能未能确认；可见对 gckOS_GetProfileTick、CARRY4 的调用。
// 名称：gckSTATETIMER_Query
// 地址：0xc057c19c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckSTATETIMER_Query(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,
                        uint *param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_30;
  uint uStack_2c;

  uVar4 = param_1[1];
  *param_3 = *param_1;
  param_3[1] = uVar4;
  gckOS_GetProfileTick(&uStack_30);
  uVar3 = param_1[2];
  uVar2 = param_1[3];
  param_1[2] = uStack_30;
  param_1[3] = uStack_2c;
  uVar4 = param_1[param_2 * 2 + 4];
  uVar1 = uStack_30 + uVar4;
  param_1[param_2 * 2 + 4] = uVar1 - uVar3;
  param_1[param_2 * 2 + 5] =
       ((uStack_2c + param_1[param_2 * 2 + 5] + (uint)CARRY4(uStack_30,uVar4)) - uVar2) -
       (uint)(uVar1 < uVar3);
  *param_4 = uStack_30;
  param_4[1] = uStack_2c;
  uVar4 = param_1[5];
  *param_5 = param_1[4];
  param_5[1] = uVar4;
  uVar4 = param_1[7];
  *param_6 = param_1[6];
  param_6[1] = uVar4;
  uVar4 = param_1[9];
  *param_7 = param_1[8];
  param_7[1] = uVar4;
  uVar4 = param_1[0xb];
  *param_8 = param_1[10];
  param_8[1] = uVar4;
  if (param_1[2] == 0 && param_1[3] == 0) {
    gckOS_GetProfileTick(&uStack_30);
  }
  else {
    uStack_30 = param_1[2];
    uStack_2c = param_1[3];
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_30;
  param_1[3] = uStack_2c;
  gckOS_ZeroMemory(param_1 + 4,0x20);
  return;
}
