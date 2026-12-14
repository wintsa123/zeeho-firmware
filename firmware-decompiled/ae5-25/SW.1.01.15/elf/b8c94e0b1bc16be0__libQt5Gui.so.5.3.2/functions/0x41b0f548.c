// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0fe94、FUN_41b0f510，操作全局量 LAB_41b0f556、LAB_41b0f5de，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b0f548
// 地址：0x41b0f548
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0f548(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;

  puVar7 = param_2;
  puVar13 = param_1;
  iVar8 = param_3;
LAB_41b0f556:
  iVar4 = (int)puVar7 - (int)param_1;
  if (0x80 < iVar4) {
    if (param_3 != 0) {
      iVar4 = iVar4 >> 4;
      uVar12 = param_1[2];
      uVar2 = puVar7[-2];
      param_3 = param_3 + -1;
      uVar1 = param_1[iVar4 * 2];
      puVar6 = param_1 + iVar4 * 2;
      uVar11 = *param_1;
      uVar9 = param_1[1];
      if (uVar12 < uVar1) {
        if (uVar2 <= uVar1) {
          if (uVar12 < uVar2) {
LAB_41b0f5de:
            uVar1 = puVar7[-1];
            *param_1 = puVar7[-2];
            param_1[1] = uVar1;
            puVar7[-2] = uVar11;
            puVar7[-1] = uVar9;
            goto LAB_41b0f5fc;
          }
LAB_41b0f5f0:
          uVar1 = param_1[2];
          uVar2 = param_1[3];
          param_1[2] = uVar11;
          param_1[3] = uVar9;
          *param_1 = uVar1;
          param_1[1] = uVar2;
          goto LAB_41b0f5fc;
        }
      }
      else {
        if (uVar12 < uVar2) goto LAB_41b0f5f0;
        if (uVar1 < uVar2) goto LAB_41b0f5de;
      }
      uVar1 = puVar6[1];
      *param_1 = *puVar6;
      param_1[1] = uVar1;
      param_1[iVar4 * 2] = uVar11;
      puVar6[1] = uVar9;
LAB_41b0f5fc:
      puVar3 = param_1 + 4;
      puVar6 = puVar7;
      do {
        uVar1 = puVar3[-2];
        puVar10 = puVar3 + -2;
        if (*param_1 <= uVar1) {
          do {
            puVar5 = puVar6;
            puVar6 = puVar5 + -2;
          } while (*param_1 < puVar5[-2]);
          if (puVar6 <= puVar10) goto code_r0x41b0f61e;
          uVar9 = puVar3[-1];
          uVar2 = puVar5[-1];
          *puVar10 = *puVar6;
          puVar3[-1] = uVar2;
          *puVar6 = uVar1;
          puVar5[-1] = uVar9;
        }
        puVar3 = puVar3 + 2;
      } while( true );
    }
    iVar8 = (iVar4 >> 3) + -2 >> 1;
    while( true ) {
      param_2 = (uint *)((uint)param_2 & 0xffffff00);
      FUN_41b0fe94(param_1,iVar8,iVar4 >> 3,param_1[iVar8 * 2],(param_1 + iVar8 * 2)[1],param_2);
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
    }
    do {
      puVar7 = puVar7 + -2;
      FUN_41b0f510(param_1,puVar7,puVar7);
    } while (8 < (int)puVar7 - (int)param_1);
  }
  return;
code_r0x41b0f61e:
  FUN_41b0f548(puVar10,puVar7,param_3,puVar6,puVar13,param_2,iVar8,param_4);
  puVar7 = puVar10;
  goto LAB_41b0f556;
}
