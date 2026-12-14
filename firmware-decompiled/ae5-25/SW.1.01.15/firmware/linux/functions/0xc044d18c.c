// 功能：把给定的 32/64 位 cycle 计数值换算为 timecounter 时间：比较前后半周期决定回绕方向，结合当前 ns 基准和累计分数计算对应时刻。
// 名称：timecounter_cyc2time
// 地址：0xc044d18c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 timecounter_cyc2time(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  iVar2 = *param_1;
  uVar5 = param_1[2];
  uVar8 = *(uint *)(iVar2 + 8);
  uVar9 = *(uint *)(iVar2 + 0xc);
  uVar6 = param_3 - uVar5 & uVar8;
  uVar7 = (param_4 - param_1[3]) - (uint)(param_3 < uVar5) & uVar9;
  uVar3 = param_1[4];
  bVar10 = uVar7 <= uVar9 >> 1;
  if (uVar9 >> 1 == uVar7) {
    bVar10 = uVar6 <= (uVar8 >> 1 | uVar9 << 0x1f);
  }
  uVar4 = param_1[8];
  if (bVar10) {
    uVar8 = *(uint *)(iVar2 + 0x14);
    lVar1 = (ulonglong)*(uint *)(iVar2 + 0x10) * (ulonglong)uVar6;
    uVar5 = (uint)lVar1;
    uVar6 = *(uint *)(iVar2 + 0x10) * uVar7 + (int)((ulonglong)lVar1 >> 0x20) +
            param_1[9] + (uint)CARRY4(uVar5,uVar4);
    uVar5 = uVar5 + uVar4 >> (uVar8 & 0xff) | uVar6 << (0x20 - uVar8 & 0xff) |
            uVar6 >> (uVar8 - 0x20 & 0xff);
    return CONCAT44((uVar6 >> (uVar8 & 0xff)) + param_1[5] + (uint)CARRY4(uVar5,uVar3),uVar5 + uVar3
                   );
  }
  lVar1 = (ulonglong)(uVar5 - param_3 & uVar8) * (ulonglong)*(uint *)(iVar2 + 0x10);
  uVar7 = (uint)lVar1;
  uVar6 = *(uint *)(iVar2 + 0x14);
  uVar8 = ((*(uint *)(iVar2 + 0x10) * ((param_1[3] - param_4) - (uint)(uVar5 < param_3) & uVar9) +
           (int)((ulonglong)lVar1 >> 0x20)) - param_1[9]) - (uint)(uVar7 < uVar4);
  uVar5 = uVar7 - uVar4 >> (uVar6 & 0xff) | uVar8 << (0x20 - uVar6 & 0xff) |
          uVar8 >> (uVar6 - 0x20 & 0xff);
  return CONCAT44((param_1[5] - (uVar8 >> (uVar6 & 0xff))) - (uint)(uVar3 < uVar5),uVar3 - uVar5);
}
