// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158bb50、FUN_4158bc30、FUN_4158db06、operator_new、FUN_4158de7a，操作全局量 LAB_41589a64、LAB_41589a9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415899c6
// 地址：0x415899c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415899c6(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;

  *param_1 = (int)QArrayData::shared_null;
  if (*(int *)(*param_4 + 4) != 0) {
    iVar12 = 0;
    piVar16 = param_1;
    piVar17 = param_3;
    piVar18 = param_4;
    while( true ) {
      iVar8 = *param_4;
      if (*(int *)(iVar8 + 4) <= iVar12) break;
      iVar5 = *param_3;
      iVar15 = *(int *)(iVar5 + *(int *)(iVar8 + iVar12 * 4 + *(int *)(iVar8 + 0xc)) * 4 +
                       *(int *)(iVar5 + 0xc));
      iVar14 = iVar15;
      while ((iVar12 = iVar12 + 1, iVar12 != *(int *)(iVar8 + 4) &&
             (iVar2 = *(int *)(iVar5 + *(int *)(iVar8 + *(int *)(iVar8 + 0xc) + iVar12 * 4) * 4 +
                              *(int *)(iVar5 + 0xc)), iVar2 == iVar14 + 1))) {
        iVar14 = iVar2;
      }
      puVar9 = (uint *)*param_1;
      uVar3 = puVar9[1] + 1;
      uVar6 = puVar9[2] & 0x7fffffff;
      if (*puVar9 < 2) {
        if (uVar6 < uVar3) {
          uVar10 = 8;
          goto LAB_41589a64;
        }
      }
      else {
        if (uVar6 < uVar3) {
          uVar10 = 8;
        }
        else {
          uVar10 = 0;
        }
LAB_41589a64:
        if (uVar6 < uVar3) {
          uVar6 = uVar3;
        }
        FUN_4158bb50(param_1,puVar9[1],uVar6,uVar10,piVar16,param_2,piVar17,piVar18);
      }
      iVar8 = *param_1;
      iVar2 = *(int *)(iVar8 + 4);
      iVar5 = *(int *)(iVar8 + 0xc) + iVar2 * 8;
      *(int *)(iVar8 + iVar5) = iVar15;
      *(int *)(iVar8 + iVar5 + 4) = iVar14;
      *(int *)(iVar8 + 4) = iVar2 + 1;
    }
    FUN_4158bc30(param_1);
    puVar13 = (undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc));
    FUN_4158bc30(param_1);
    iVar8 = *param_1;
    iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 4) * 8;
    iVar12 = iVar8 - (int)puVar13 >> 3;
LAB_41589a9c:
    if (iVar12 < 1) {
      puVar4 = (undefined4 *)0x0;
      FUN_4158db06(puVar13,iVar8,0);
    }
    else {
      puVar19 = &std::nothrow;
      puVar4 = operator_new(iVar12 * 8,(nothrow_t *)&std::nothrow);
      if (puVar4 == (undefined4 *)0x0) goto LAB_41589ada;
      puVar7 = puVar4 + iVar12 * 2;
      uVar10 = puVar13[1];
      *puVar4 = *puVar13;
      puVar4[1] = uVar10;
      puVar1 = puVar4;
      while (puVar11 = puVar1 + 2, puVar7 != puVar11) {
        *puVar11 = *puVar1;
        puVar1[3] = puVar1[1];
        puVar1 = puVar11;
      }
      uVar10 = puVar7[-1];
      *puVar13 = puVar7[-2];
      puVar13[1] = uVar10;
      FUN_4158de7a(puVar13,iVar8,puVar4,iVar12,(uint)piVar16 & 0xffffff00,param_2,piVar17,puVar19);
    }
    operator_delete(puVar4);
  }
  return param_1;
LAB_41589ada:
  iVar12 = iVar12 >> 1;
  goto LAB_41589a9c;
}
