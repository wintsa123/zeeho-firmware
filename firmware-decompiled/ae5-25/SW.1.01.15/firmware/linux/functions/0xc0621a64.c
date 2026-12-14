// 功能：速率估计定时器回调：根据上次采样时间计算经过时间与字节/包差值，更新 bps/pps 速率估计，然后用 mod_timer 重新安排下一次定时器。
// 名称：est_timer
// 地址：0xc0621a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void est_timer(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = param_1 * 0x20;
  piVar13 = (int *)(iVar5 + -0x3f7b4200);
  piVar11 = *(int **)(iVar5 + -0x3f7b4200);
  if (piVar13 != piVar11) {
    uVar12 = -param_1 + 7;
    do {
      iStack_2c = 0;
      uStack_34 = 0;
      iStack_30 = 0;
      if (piVar11[2] != 0) {
        __gnet_stats_copy_basic(piVar11[5],&uStack_34,piVar11[0x13]);
        uVar6 = piVar11[10];
        uVar1 = piVar11[6];
        uVar14 = piVar11[0xd];
        uVar7 = uStack_34 - uVar6;
        piVar11[10] = uStack_34;
        uVar2 = piVar11[0xc];
        uVar3 = (iStack_30 - piVar11[0xb]) - (uint)(uStack_34 < uVar6) << (uVar12 & 0xff) |
                uVar7 << (-param_1 - 0x19 & 0xff) | uVar7 >> (0x20 - uVar12 & 0xff);
        piVar11[0xb] = iStack_30;
        uVar15 = uVar2 >> (uVar1 & 0xff) | uVar14 << (0x20 - uVar1 & 0xff) |
                 uVar14 >> (uVar1 - 0x20 & 0xff);
        uVar6 = uVar2 - uVar15;
        uVar7 = (uVar7 << (uVar12 & 0xff)) >> (uVar1 & 0xff) | uVar3 << (0x20 - uVar1 & 0xff) |
                uVar3 >> (uVar1 - 0x20 & 0xff);
        uVar8 = uVar6 + uVar7;
        iVar4 = (uVar3 >> (uVar1 & 0xff)) +
                ((uVar14 - (uVar14 >> (uVar1 & 0xff))) - (uint)(uVar2 < uVar15)) +
                (uint)CARRY4(uVar6,uVar7);
        piVar11[0xc] = uVar8;
        piVar11[0xd] = iVar4;
        uVar1 = iVar4 + (uint)(0xfffffff0 < uVar8);
        puVar9 = (uint *)piVar11[3];
        *puVar9 = uVar8 + 0xf >> 5 | uVar1 * 0x8000000;
        puVar9[1] = uVar1 >> 5;
        iVar10 = piVar11[7];
        piVar11[7] = iStack_2c;
        iVar4 = piVar11[3];
        iVar10 = ((uint)(iStack_2c - iVar10 << (uVar12 & 0xff)) >> (piVar11[6] & 0xffU)) +
                 (piVar11[8] - ((uint)piVar11[8] >> (piVar11[6] & 0xffU)));
        piVar11[8] = iVar10;
        *(uint *)(iVar4 + 8) = iVar10 + 0xfU >> 5;
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar13 != piVar11);
  }
  if (piVar13 != *(int **)(iVar5 + -0x3f7b4200)) {
    mod_timer(iVar5 + -0x3f7b4218,(0x19 << (param_1 & 0xff)) + -30000);
  }
  return;
}
