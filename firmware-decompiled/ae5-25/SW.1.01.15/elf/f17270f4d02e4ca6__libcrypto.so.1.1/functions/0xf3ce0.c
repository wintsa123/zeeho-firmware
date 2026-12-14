// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f3ce0
// 地址：0xf3ce0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3ce0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r11;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;

  uVar5 = unaff_r11 * 2;
  bVar14 = CARRY4(param_4,param_4) || CARRY4(param_4 * 2,(uint)CARRY4(unaff_r11,unaff_r11));
  iVar4 = param_4 * 2 + (uint)CARRY4(unaff_r11,unaff_r11);
  bVar15 = CARRY4(unaff_r4,unaff_r4) || CARRY4(unaff_r4 * 2,(uint)bVar14);
  iVar6 = unaff_r4 * 2 + (uint)bVar14;
  bVar14 = CARRY4(unaff_r5,unaff_r5) || CARRY4(unaff_r5 * 2,(uint)bVar15);
  uVar8 = unaff_r5 * 2 + (uint)bVar15;
  bVar15 = CARRY4(unaff_r6,unaff_r6) || CARRY4(unaff_r6 * 2,(uint)bVar14);
  uVar10 = unaff_r6 * 2 + (uint)bVar14;
  bVar14 = CARRY4(unaff_r7,unaff_r7) || CARRY4(unaff_r7 * 2,(uint)bVar15);
  uVar12 = unaff_r7 * 2 + (uint)bVar15;
  bVar16 = CARRY4(unaff_r8,unaff_r8) || CARRY4(unaff_r8 * 2,(uint)bVar14);
  uVar2 = unaff_r8 * 2 + (uint)bVar14;
  iVar3 = unaff_r9 * 2 + (uint)bVar16;
  uVar13 = uVar5 + 1;
  bVar14 = iVar4 + 1U < (uint)(0xfffffffe < uVar5);
  uVar5 = (iVar4 + 1) - (uint)(0xfffffffe >= uVar5);
  bVar15 = iVar6 + 1U < (uint)bVar14;
  uVar7 = (iVar6 + 1) - (uint)!bVar14;
  bVar14 = uVar8 < bVar15;
  uVar9 = uVar8 - !bVar15;
  bVar15 = uVar10 < (uVar8 != 0 || bVar14);
  uVar11 = uVar10 - (uVar8 == 0 && !bVar14);
  bVar14 = uVar12 < (uVar10 != 0 || bVar15);
  uVar10 = uVar12 - (uVar10 == 0 && !bVar15);
  bVar1 = uVar2 - 1 < (uint)(uVar12 != 0 || bVar14);
  uVar12 = (uVar2 - 1) - (uint)(uVar12 == 0 && !bVar14);
  uVar8 = (uint)(CARRY4(unaff_r9,unaff_r9) || CARRY4(unaff_r9 * 2,(uint)bVar16)) -
          (uint)((uint)(1 < uVar2 || bVar1) <= iVar3 + 1U);
  bVar15 = CARRY4(uVar5,uVar8) || CARRY4(uVar5 + uVar8,(uint)CARRY4(uVar13,uVar8));
  *param_1 = uVar13 + uVar8;
  bVar16 = CARRY4(uVar7,uVar8) || CARRY4(uVar7 + uVar8,(uint)bVar15);
  param_1[1] = uVar5 + uVar8 + (uint)CARRY4(uVar13,uVar8);
  bVar14 = CARRY4(uVar9,(uint)bVar16);
  param_1[2] = uVar7 + uVar8 + (uint)bVar15;
  bVar15 = CARRY4(uVar11,(uint)bVar14);
  param_1[3] = uVar9 + bVar16;
  bVar16 = CARRY4(uVar10,(uint)bVar15);
  param_1[4] = uVar11 + bVar14;
  uVar5 = -((int)uVar8 >> 0x1f);
  param_1[5] = uVar10 + bVar15;
  param_1[6] = uVar12 + uVar5 + bVar16;
  param_1[7] = ((iVar3 + 1) - (uint)(1 >= uVar2 && !bVar1)) +
               uVar8 + (CARRY4(uVar12,uVar5) || CARRY4(uVar12 + uVar5,(uint)bVar16));
  return;
}
