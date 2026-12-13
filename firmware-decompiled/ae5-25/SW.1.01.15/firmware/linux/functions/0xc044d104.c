// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：timecounter_read
// 地址：0xc044d104
// 组件：Linux
// 反编译器：Ghidra 12.2

void timecounter_read(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;

  lVar7 = (**(code **)*param_1)();
  iVar6 = *param_1;
  lVar1 = (ulonglong)((uint)(lVar7 - *(longlong *)(param_1 + 2)) & *(uint *)(iVar6 + 8)) *
          (ulonglong)*(uint *)(iVar6 + 0x10);
  uVar5 = (uint)lVar1;
  uVar4 = uVar5 + param_1[8];
  uVar3 = *(uint *)(iVar6 + 0x10) *
          ((uint)((ulonglong)(lVar7 - *(longlong *)(param_1 + 2)) >> 0x20) & *(uint *)(iVar6 + 0xc))
          + (int)((ulonglong)lVar1 >> 0x20) + param_1[9] + (uint)CARRY4(uVar5,param_1[8]);
  param_1[8] = param_1[6] & uVar4;
  param_1[9] = param_1[7] & uVar3;
  uVar5 = *(uint *)(iVar6 + 0x14);
  uVar2 = param_1[4];
  uVar4 = uVar4 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff) | uVar3 >> (uVar5 - 0x20 & 0xff);
  *(longlong *)(param_1 + 2) = lVar7;
  param_1[4] = uVar4 + uVar2;
  param_1[5] = (uVar3 >> (uVar5 & 0xff)) + param_1[5] + (uint)CARRY4(uVar4,uVar2);
  return;
}
