// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN_000adb1c，操作全局量 LAB_0009c430、LAB_0009c49c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c378
// 地址：0x9c378
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0009c378(int param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  char *pcVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;

  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x30);
  if (iVar3 == 0x1c || iVar3 == 0x48323635) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xb0);
    if (param_4 != 0x80000000 || param_3 != 0) {
      if (0 < iVar3) {
        pbVar9 = (byte *)(param_1 + 0x288);
        pbVar11 = pbVar9 + iVar3;
        puVar2 = (uint *)(param_1 + 0x200);
        puVar4 = param_2 + -2;
        do {
          uVar6 = puVar4[2];
          if (puVar4[3] != 0x80000000 || uVar6 != 0) {
            uVar16 = (puVar4[3] - param_4) - (uint)(uVar6 < param_3);
            uVar14 = (int)uVar16 >> 0x1f;
            uVar7 = uVar6 - param_3 ^ uVar14;
            uVar15 = uVar7 - uVar14;
            uVar6 = *puVar2;
            uVar8 = puVar2[1];
            uVar18 = uVar6 + uVar15;
            uVar7 = uVar8 + (((uVar16 ^ uVar14) - uVar14) - (uint)(uVar7 < uVar14)) +
                            (uint)CARRY4(uVar6,uVar15);
            if ((int)((uVar8 - uVar7) - (uint)(uVar6 < uVar18)) < 0 !=
                (SBORROW4(uVar8,uVar7) != SBORROW4(uVar8 - uVar7,(uint)(uVar6 < uVar18)))) {
              uVar8 = uVar7;
              uVar6 = uVar18;
            }
            *puVar2 = uVar6;
            puVar2[1] = uVar8;
            bVar13 = *pbVar9 + 1;
            *pbVar9 = bVar13;
            if (0xfa < bVar13) {
              *puVar2 = uVar6 >> 1 | uVar8 << 0x1f;
              puVar2[1] = (int)uVar8 >> 1;
              *pbVar9 = bVar13 >> 1;
            }
          }
          pbVar9 = pbVar9 + 1;
          puVar2 = puVar2 + 2;
          puVar4 = puVar4 + 2;
        } while (pbVar9 != pbVar11);
      }
      goto LAB_0009c430;
    }
    if (iVar3 < 1) goto LAB_0009c49c;
    pcVar17 = (char *)(param_1 + 0x287);
    pcVar12 = pcVar17 + iVar3;
    puVar10 = (undefined4 *)(param_1 + 0x200);
    uVar1 = 0x7fffffffffffffff;
    puVar4 = param_2;
    do {
      iVar3 = (int)((ulonglong)uVar1 >> 0x20);
      pcVar17 = pcVar17 + 1;
      if (*pcVar17 != '\0') {
        uVar20 = FUN_000adb1c(*puVar10,puVar10[1],*pcVar17,0);
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        bVar19 = (uint)uVar20 < (uint)uVar1;
        if ((int)((iVar5 - iVar3) - (uint)bVar19) < 0 !=
            (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar19))) {
          param_3 = *puVar4;
          param_4 = puVar4[1];
          uVar1 = uVar20;
        }
      }
      puVar4 = puVar4 + 2;
      puVar10 = puVar10 + 2;
    } while (pcVar12 != pcVar17);
  }
  if (param_4 == 0x80000000 && param_3 == 0) {
LAB_0009c49c:
    return *(undefined8 *)param_2;
  }
LAB_0009c430:
  return CONCAT44(param_4,param_3);
}
