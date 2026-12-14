// 功能：实现 bn_mul_comba8：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：bn_mul_comba8
// 地址：0x1c5624
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_comba8(undefined4 *param_1,uint *param_2,uint *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = *param_2;
  uVar4 = *param_3;
  *param_1 = (int)((ulonglong)uVar3 * (ulonglong)uVar4);
  uVar1 = (ulonglong)param_3[1] * (ulonglong)*param_2 +
          ((ulonglong)uVar3 * (ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)(uVar1 >> 0x20);
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = uVar7 + uVar3;
  param_1[1] = (int)lVar2;
  if (CARRY4(uVar7,uVar3)) {
    lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[2] + (ulonglong)uVar4;
    iVar5 = (int)((ulonglong)lVar2 >> 0x20);
    uVar1 = CONCAT44(iVar5 + 1,(int)lVar2);
    uVar3 = (uint)(iVar5 == -1);
  }
  else {
    uVar1 = (ulonglong)*param_3 * (ulonglong)param_2[2] + (ulonglong)uVar4;
    uVar3 = 0;
  }
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar8 + uVar7;
  lVar2 = (ulonglong)param_3[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar8,uVar7)) {
    uVar3 = uVar3 + 1;
  }
  param_1[2] = (int)lVar2;
  if (CARRY4(uVar4,uVar6)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (ulonglong)param_3[3] * (ulonglong)*param_2 + (ulonglong)(uVar4 + uVar6);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar7;
  uVar7 = (uint)CARRY4(uVar3,uVar7);
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar4 + uVar6;
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar8;
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  param_1[3] = (int)lVar2;
  if (CARRY4(uVar4,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)*param_3 * (ulonglong)param_2[4] + (ulonglong)(uVar4 + uVar6);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar7 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  lVar2 = (ulonglong)param_3[4] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  param_1[4] = (int)lVar2;
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_3[5] * (ulonglong)*param_2 + (ulonglong)(uVar4 + uVar8);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar7 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  param_1[5] = (int)lVar2;
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)*param_3 * (ulonglong)param_2[6] + (ulonglong)(uVar3 + uVar6);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar7 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  lVar2 = (ulonglong)param_3[6] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  param_1[6] = (int)lVar2;
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_3[7] * (ulonglong)*param_2 + (ulonglong)(uVar4 + uVar8);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar7 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[7] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  param_1[7] = (int)lVar2;
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[7] + (ulonglong)(uVar3 + uVar6);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar8 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  uVar3 = uVar4 + uVar7;
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  uVar3 = uVar4 + uVar7;
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar4 = uVar3 + uVar6;
  lVar2 = (ulonglong)param_3[7] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  param_1[8] = (int)lVar2;
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar1 = (ulonglong)param_3[7] * (ulonglong)param_2[2] + (ulonglong)(uVar4 + uVar7);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar8 + uVar4;
  uVar7 = (uint)CARRY4(uVar8,uVar4);
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  lVar2 = (ulonglong)param_3[2] * (ulonglong)param_2[7] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  param_1[9] = (int)lVar2;
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[7] + (ulonglong)(uVar3 + uVar6);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar8 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[4] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  uVar3 = uVar4 + uVar7;
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar4 = uVar3 + uVar6;
  lVar2 = (ulonglong)param_3[7] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  param_1[10] = (int)lVar2;
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar1 = (ulonglong)param_3[7] * (ulonglong)param_2[4] + (ulonglong)(uVar4 + uVar7);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar8 + uVar4;
  uVar7 = (uint)CARRY4(uVar8,uVar4);
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar3 = uVar4 + uVar8;
  lVar2 = (ulonglong)param_3[4] * (ulonglong)param_2[7] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar8)) {
    uVar7 = uVar7 + 1;
  }
  param_1[0xb] = (int)lVar2;
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_3[5] * (ulonglong)param_2[7] + (ulonglong)(uVar3 + uVar6);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar4;
  uVar8 = (uint)CARRY4(uVar7,uVar4);
  uVar1 = (ulonglong)param_3[6] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  lVar2 = (ulonglong)param_3[7] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar8 = uVar8 + 1;
  }
  param_1[0xc] = (int)lVar2;
  if (CARRY4(uVar4,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar1 = (ulonglong)param_3[7] * (ulonglong)param_2[6] + (ulonglong)(uVar4 + uVar7);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar8 + uVar3;
  lVar2 = (ulonglong)param_3[6] * (ulonglong)param_2[7] + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = (uint)CARRY4(uVar8,uVar3);
  param_1[0xd] = (int)lVar2;
  if (CARRY4(uVar7,uVar4)) {
    uVar3 = uVar3 + 1;
  }
  lVar2 = (ulonglong)param_3[7] * (ulonglong)param_2[7] + (ulonglong)(uVar7 + uVar4);
  param_1[0xe] = (int)lVar2;
  param_1[0xf] = uVar3 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
