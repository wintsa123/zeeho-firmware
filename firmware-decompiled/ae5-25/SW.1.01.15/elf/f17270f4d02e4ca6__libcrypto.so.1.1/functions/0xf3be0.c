// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f3be0
// 地址：0xf3be0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3be0(int *param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar6;
  uint unaff_r9;
  uint uVar7;
  uint uVar8;
  uint unaff_r11;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  uVar7 = *param_3;
  uVar10 = param_3[1];
  uVar11 = param_3[2];
  uVar3 = param_3[3];
  uVar9 = unaff_r11 - uVar7;
  uVar8 = param_3[4];
  bVar1 = param_4 - uVar10 < (uint)(uVar7 <= unaff_r11);
  uVar4 = (param_4 - uVar10) - (uint)(uVar7 > unaff_r11);
  uVar7 = param_3[5];
  bVar13 = unaff_r4 - uVar11 < (uint)(uVar10 < param_4 || bVar1);
  uVar5 = (unaff_r4 - uVar11) - (uint)(uVar10 >= param_4 && !bVar1);
  uVar12 = param_3[6];
  bVar1 = unaff_r5 - uVar3 < (uint)(uVar11 < unaff_r4 || bVar13);
  uVar11 = (unaff_r5 - uVar3) - (uint)(uVar11 >= unaff_r4 && !bVar13);
  uVar10 = param_3[7];
  bVar13 = unaff_r6 - uVar8 < (uint)(uVar3 < unaff_r5 || bVar1);
  uVar3 = (unaff_r6 - uVar8) - (uint)(uVar3 >= unaff_r5 && !bVar1);
  bVar1 = unaff_r7 - uVar7 < (uint)(uVar8 < unaff_r6 || bVar13);
  uVar8 = (unaff_r7 - uVar7) - (uint)(uVar8 >= unaff_r6 && !bVar13);
  bVar2 = unaff_r8 - uVar12 < (uint)(uVar7 < unaff_r7 || bVar1);
  uVar6 = (unaff_r8 - uVar12) - (uint)(uVar7 >= unaff_r7 && !bVar1);
  uVar7 = -(uint)(unaff_r9 <= uVar10 && (uint)(uVar12 < unaff_r8 || bVar2) <= unaff_r9 - uVar10);
  bVar13 = CARRY4(uVar4,uVar7) || CARRY4(uVar4 + uVar7,(uint)CARRY4(uVar9,uVar7));
  *param_1 = uVar9 + uVar7;
  bVar14 = CARRY4(uVar5,uVar7) || CARRY4(uVar5 + uVar7,(uint)bVar13);
  param_1[1] = uVar4 + uVar7 + (uint)CARRY4(uVar9,uVar7);
  bVar1 = CARRY4(uVar11,(uint)bVar14);
  param_1[2] = uVar5 + uVar7 + (uint)bVar13;
  bVar13 = CARRY4(uVar3,(uint)bVar1);
  param_1[3] = uVar11 + bVar14;
  bVar14 = CARRY4(uVar8,(uint)bVar13);
  param_1[4] = uVar3 + bVar1;
  uVar3 = -((int)uVar7 >> 0x1f);
  param_1[5] = uVar8 + bVar13;
  param_1[6] = uVar6 + uVar3 + bVar14;
  param_1[7] = ((unaff_r9 - uVar10) - (uint)(uVar12 >= unaff_r8 && !bVar2)) +
               uVar7 + (CARRY4(uVar6,uVar3) || CARRY4(uVar6 + uVar3,(uint)bVar14));
  return;
}
