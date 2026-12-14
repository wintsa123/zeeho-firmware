// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00065ed0、SBORROW4、CARRY4，操作全局量 LAB_0006644c、LAB_00066458，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066338
// 地址：0x66338
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00066338(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  bool bVar15;
  uint local_40;
  int iStack_3c;

  if (param_3 <= param_2) {
    return;
  }
  puVar10 = param_1 + param_2 + 0x3fffffff;
  local_40 = param_2 - 1;
  iStack_3c = (param_2 != 0) - 1;
  do {
    uVar2 = *puVar10;
    puVar10 = puVar10 + 1;
    uVar14 = *puVar10;
    iVar3 = FUN_00065ed0(uVar2,uVar14);
    if ((iVar3 != -2) && (iVar3 < 0)) {
      iVar3 = FUN_00065ed0(uVar14,*param_1);
      puVar8 = param_1;
      if (iVar3 == -2) {
        uVar13 = 0;
        iVar3 = 0;
LAB_0006644c:
        if ((int)((iStack_3c - iVar3) - (uint)(local_40 < uVar13)) < 0 ==
            (SBORROW4(iStack_3c,iVar3) != SBORROW4(iStack_3c - iVar3,(uint)(local_40 < uVar13)))) {
LAB_00066458:
          puVar6 = param_1 + local_40 + 1;
          do {
            puVar1 = puVar6 + -1;
            *puVar6 = *puVar1;
            puVar6 = puVar1;
          } while (param_1 + uVar13 != puVar1);
          *puVar8 = uVar14;
          goto LAB_0006642a;
        }
      }
      else {
        if (0 < iVar3) {
          uVar13 = 0;
          iVar3 = 0;
          goto LAB_0006644c;
        }
        if (iVar3 == 0) {
          uVar13 = 1;
          iVar3 = 0;
          while( true ) {
            puVar8 = puVar8 + 1;
            iVar9 = FUN_00065ed0(uVar14,*puVar8);
            if (iVar9 != 0) break;
            bVar15 = 0xfffffffe < uVar13;
            uVar13 = uVar13 + 1;
            iVar3 = iVar3 + (uint)bVar15;
          }
          goto LAB_0006644c;
        }
        iVar3 = 0;
        uVar7 = 0;
        uVar13 = local_40 >> 1;
        iVar9 = 0;
        uVar2 = param_1[uVar13];
        iVar12 = 0;
        uVar11 = local_40;
        while( true ) {
          iVar4 = FUN_00065ed0(uVar14,uVar2);
          if ((iVar4 != -2) && (iVar4 < 1)) {
            if (iVar4 == 0) {
              puVar6 = param_1 + uVar13 + 1;
              do {
                puVar8 = puVar6;
                bVar15 = 0xfffffffe < uVar13;
                uVar13 = uVar13 + 1;
                iVar3 = iVar3 + (uint)bVar15;
                iVar9 = FUN_00065ed0(uVar14,*puVar8);
                puVar6 = puVar8 + 1;
              } while (iVar9 == 0);
            }
            else {
              uVar5 = uVar11 - uVar13;
              iVar4 = (iVar12 - iVar3) - (uint)(uVar11 < uVar13);
              uVar7 = uVar13;
              iVar9 = iVar3;
              if ((int)(uint)(uVar5 < 2) <= iVar4) goto LAB_000663da;
              bVar15 = 0xfffffffe < uVar13;
              uVar13 = uVar13 + 1;
              iVar3 = iVar3 + (uint)bVar15;
              puVar8 = param_1 + uVar13;
            }
            goto LAB_0006644c;
          }
          uVar5 = uVar13 - uVar7;
          iVar4 = (iVar3 - iVar9) - (uint)(uVar13 < uVar7);
          uVar11 = uVar13;
          iVar12 = iVar3;
          if (iVar4 < (int)(uint)(uVar5 < 2)) break;
LAB_000663da:
          uVar5 = uVar5 >> 1 | iVar4 << 0x1f;
          uVar13 = uVar5 + uVar7;
          iVar3 = (iVar4 >> 1) + iVar9 + (uint)CARRY4(uVar5,uVar7);
          uVar2 = param_1[uVar13];
        }
        puVar8 = param_1 + uVar13;
        if ((int)((iStack_3c - iVar3) - (uint)(local_40 < uVar13)) < 0 ==
            (SBORROW4(iStack_3c,iVar3) != SBORROW4(iStack_3c - iVar3,(uint)(local_40 < uVar13))))
        goto LAB_00066458;
      }
      *puVar8 = uVar14;
    }
LAB_0006642a:
    bVar15 = 0xfffffffe < local_40;
    local_40 = local_40 + 1;
    iStack_3c = iStack_3c + (uint)bVar15;
    if (param_1 + (param_3 - 1) == puVar10) {
      return;
    }
  } while( true );
}
