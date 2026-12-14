// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be42、FUN_0003bef2，操作全局量 LAB_0003c822、LAB_0003c8d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c812
// 地址：0x3c812
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c812(ushort *param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  undefined4 uVar16;

  puVar9 = param_2;
  puVar15 = param_1;
  iVar11 = param_3;
  uVar16 = param_4;
LAB_0003c822:
  iVar10 = (int)puVar9 - (int)param_1;
  if (0x80 < iVar10) {
    if (param_3 != 0) {
      iVar10 = iVar10 >> 4;
      uVar1 = param_1[4];
      uVar3 = puVar9[-4];
      param_3 = param_3 + -1;
      uVar4 = param_1[iVar10 * 4];
      puVar13 = param_1 + iVar10 * 4;
      uVar2 = *param_1;
      uVar7 = *(undefined4 *)(param_1 + 2);
      if (uVar1 < uVar4) {
        if (uVar3 <= uVar4) {
          if (uVar1 < uVar3) {
LAB_0003c8d6:
            uVar5 = *(undefined4 *)(puVar9 + -2);
            *(undefined4 *)param_1 = *(undefined4 *)(puVar9 + -4);
            *(undefined4 *)(param_1 + 2) = uVar5;
            puVar9[-4] = uVar2;
            *(undefined4 *)(puVar9 + -2) = uVar7;
            goto LAB_0003c8a0;
          }
LAB_0003c8ec:
          uVar5 = *(undefined4 *)(param_1 + 4);
          uVar6 = *(undefined4 *)(param_1 + 6);
          param_1[4] = uVar2;
          *(undefined4 *)(param_1 + 6) = uVar7;
          *(undefined4 *)param_1 = uVar5;
          *(undefined4 *)(param_1 + 2) = uVar6;
          goto LAB_0003c8a0;
        }
      }
      else {
        if (uVar1 < uVar3) goto LAB_0003c8ec;
        if (uVar4 < uVar3) goto LAB_0003c8d6;
      }
      uVar5 = *(undefined4 *)(puVar13 + 2);
      *(undefined4 *)param_1 = *(undefined4 *)puVar13;
      *(undefined4 *)(param_1 + 2) = uVar5;
      param_1[iVar10 * 4] = uVar2;
      *(undefined4 *)(puVar13 + 2) = uVar7;
LAB_0003c8a0:
      puVar8 = param_1 + 8;
      puVar13 = puVar9;
      do {
        uVar1 = puVar8[-4];
        puVar14 = puVar8 + -4;
        if (*param_1 <= uVar1) {
          do {
            puVar12 = puVar13;
            puVar13 = puVar12 + -4;
          } while (*param_1 < puVar12[-4]);
          if (puVar13 <= puVar14) goto code_r0x0003c8c2;
          uVar5 = *(undefined4 *)(puVar8 + -2);
          uVar7 = *(undefined4 *)(puVar12 + -2);
          *(undefined4 *)puVar14 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar8 + -2) = uVar7;
          *puVar13 = uVar1;
          *(undefined4 *)(puVar12 + -2) = uVar5;
        }
        puVar8 = puVar8 + 4;
      } while( true );
    }
    for (iVar11 = (iVar10 >> 3) + -2 >> 1;
        FUN_0003be42(param_1,iVar11,iVar10 >> 3,*(undefined4 *)(param_1 + iVar11 * 4),
                     *(undefined4 *)(param_1 + iVar11 * 4 + 2)), iVar11 != 0; iVar11 = iVar11 + -1)
    {
    }
    do {
      puVar9 = puVar9 + -4;
      FUN_0003bef2(param_1,puVar9,puVar9);
    } while (8 < (int)puVar9 - (int)param_1);
  }
  return;
code_r0x0003c8c2:
  FUN_0003c812(puVar14,puVar9,param_3,param_4,puVar15,param_2,iVar11,uVar16);
  puVar9 = puVar14;
  goto LAB_0003c822;
}
