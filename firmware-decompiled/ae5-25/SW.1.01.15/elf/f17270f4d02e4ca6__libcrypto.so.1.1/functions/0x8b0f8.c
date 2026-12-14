// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b0f8
// 地址：0x8b0f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008b0f8(undefined4 *param_1,uint *param_2,uint *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = *param_3;
  uVar4 = *param_2;
  *param_1 = (int)((ulonglong)uVar4 * (ulonglong)uVar3);
  uVar1 = (ulonglong)param_3[1] * (ulonglong)*param_2 +
          ((ulonglong)uVar4 * (ulonglong)uVar3 >> 0x20);
  uVar4 = (uint)(uVar1 >> 0x20);
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[1] = (int)lVar2;
  uVar1 = (ulonglong)*param_3 * (ulonglong)param_2[2] + (ulonglong)(uVar4 + uVar6);
  uVar3 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar4,uVar6)) {
    uVar3 = uVar3 + 1;
  }
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar3;
  uVar4 = (uint)CARRY4(uVar4,uVar3);
  lVar2 = (ulonglong)param_3[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar6,uVar3)) {
    uVar4 = uVar4 + 1;
  }
  param_1[2] = (int)lVar2;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)*param_2 + (ulonglong)(uVar6 + uVar3);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar3;
  uVar4 = (uint)CARRY4(uVar4,uVar3);
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar6 + uVar3;
  if (CARRY4(uVar6,uVar3)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)*param_3 * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar3,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  param_1[3] = (int)lVar2;
  uVar1 = (ulonglong)param_3[1] * (ulonglong)param_2[3] + (ulonglong)(uVar3 + uVar6);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar3 = uVar4 + uVar6;
  uVar7 = (uint)CARRY4(uVar4,uVar6);
  uVar1 = (ulonglong)param_3[2] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar3 + uVar6;
  if (CARRY4(uVar3,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  lVar2 = (ulonglong)param_3[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar3)) {
    uVar7 = uVar7 + 1;
  }
  param_1[4] = (int)lVar2;
  uVar1 = (ulonglong)param_3[3] * (ulonglong)param_2[2] + (ulonglong)(uVar4 + uVar3);
  iVar5 = (int)uVar1;
  uVar3 = (uint)(uVar1 >> 0x20);
  if (CARRY4(uVar7,uVar3)) {
    iVar5 = 1;
  }
  lVar2 = (ulonglong)param_3[2] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (!CARRY4(uVar7,uVar3)) {
    iVar5 = 0;
  }
  if (CARRY4(uVar7 + uVar3,uVar4)) {
    iVar5 = iVar5 + 1;
  }
  param_1[5] = (int)lVar2;
  lVar2 = (ulonglong)param_3[3] * (ulonglong)param_2[3] + (ulonglong)(uVar7 + uVar3 + uVar4);
  param_1[6] = (int)lVar2;
  param_1[7] = iVar5 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
