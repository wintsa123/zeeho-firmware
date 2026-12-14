// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000c5e24、LAB_000866ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_000865fc
// 地址：0x865fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000865fc(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *local_34;

  iVar11 = 0;
  iVar10 = 0;
  if (*(int *)(param_1 + 0x4b4) < 2) {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  puVar6 = param_2 + 2;
  local_34 = (int *)(param_1 + 0x4e0);
  do {
    if (*local_34 == 0) {
      if ((param_3 == 0) || (*(int *)(param_1 + 0x528) == 0)) {
        iVar7 = *(int *)(param_1 + 0x524);
        uVar2 = *(uint *)(param_1 + 0x4b0);
        iVar8 = iVar11 * iVar7;
        uVar12 = (uint)*(char *)(param_1 + iVar8 + 0x4f4);
        if (param_2 != (uint *)0x0) {
          uVar4 = param_2[1];
          uVar1 = (&DAT_000c5e24)[uVar2];
          if (uVar2 + uVar4 < 0x20) {
            param_2[1] = uVar2 + uVar4;
            *param_2 = *param_2 << (uVar2 & 0xff) | uVar12 & uVar1;
          }
          else {
            uVar12 = uVar12 & uVar1;
            uVar13 = (uVar4 - 0x20) + uVar2;
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = *param_2 << (0x20 - uVar4 & 0xff);
            }
            FUN_00099f5c(puVar6,uVar12 >> (uVar13 & 0xff) | uVar1,0x20);
            *param_2 = uVar12;
            param_2[1] = uVar13;
          }
          goto LAB_000866ac;
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x524);
        uVar2 = *(uint *)(param_1 + 0x4ac);
        iVar8 = iVar11 * iVar7;
        uVar12 = (uint)*(char *)(param_1 + iVar8 + 0x4f4);
        if (param_2 != (uint *)0x0) {
          uVar4 = param_2[1];
          uVar1 = (&DAT_000c5e24)[uVar2];
          if (uVar2 + uVar4 < 0x20) {
            param_2[1] = uVar2 + uVar4;
            *param_2 = *param_2 << (uVar2 & 0xff) | uVar12 & uVar1;
          }
          else {
            uVar12 = uVar12 & uVar1;
            uVar13 = (uVar4 - 0x20) + uVar2;
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = *param_2 << (0x20 - uVar4 & 0xff);
            }
            FUN_00099f5c(puVar6,uVar1 | uVar12 >> (uVar13 & 0xff),0x20);
            *param_2 = uVar12;
            param_2[1] = uVar13;
          }
LAB_000866ac:
          iVar7 = *(int *)(param_1 + 0x524);
          iVar8 = iVar11 * iVar7;
        }
      }
      iVar10 = iVar10 + (uVar2 & 0xff);
      if (iVar8 + 1 < iVar11 * iVar7 + iVar7) {
        pcVar9 = (char *)(iVar8 + 0x4f5 + param_1);
        do {
          if (param_3 == 0) {
            uVar2 = *(uint *)(*(int *)(param_1 + 0x444) + (*pcVar9 + 0x1f) * 4);
            uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x440) + *pcVar9 + 0x1f);
            if (param_2 != (uint *)0x0) {
              uVar4 = param_2[1];
              uVar1 = uVar12 + uVar4;
              uVar13 = (&DAT_000c5e24)[uVar12];
              if (0x1f < uVar1) {
                uVar2 = uVar2 & uVar13;
                uVar13 = (uVar4 - 0x20) + uVar12;
                uVar1 = 0x20 - uVar4;
                if (uVar4 != 0) goto LAB_0008670e;
                uVar4 = 0;
                goto LAB_00086712;
              }
LAB_00086928:
              uVar4 = *param_2;
              uVar2 = uVar2 & uVar13;
LAB_00086786:
              param_2[1] = uVar1;
              *param_2 = uVar4 << uVar12 | uVar2;
              iVar7 = *(int *)(param_1 + 0x524);
            }
          }
          else if (*(int *)(param_1 + 0x528) == 0) {
            uVar2 = *(uint *)(*(int *)(param_1 + 0x45c) + (*pcVar9 + 0x1f) * 4);
            uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x458) + *pcVar9 + 0x1f);
            if (param_2 != (uint *)0x0) {
              uVar4 = param_2[1];
              uVar1 = uVar12 + uVar4;
              if (uVar1 < 0x20) {
                uVar4 = *param_2;
                uVar2 = uVar2 & (&DAT_000c5e24)[uVar12];
                goto LAB_00086786;
              }
              uVar2 = uVar2 & (&DAT_000c5e24)[uVar12];
              uVar13 = (uVar4 - 0x20) + uVar12;
              uVar1 = 0x20 - uVar4;
              if (uVar4 == 0) {
                uVar4 = 0;
              }
              else {
LAB_0008670e:
                uVar4 = *param_2 << (uVar1 & 0xff);
              }
LAB_00086712:
              FUN_00099f5c(puVar6,uVar4 | uVar2 >> (uVar13 & 0xff),0x20);
              *param_2 = uVar2;
              param_2[1] = uVar13;
              iVar7 = *(int *)(param_1 + 0x524);
            }
          }
          else {
            uVar2 = *(uint *)(*(int *)(param_1 + 0x464) + (*pcVar9 + 0xc) * 4);
            uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x460) + *pcVar9 + 0xc);
            if (param_2 != (uint *)0x0) {
              uVar3 = param_2[1];
              uVar1 = uVar12 + uVar3;
              uVar13 = (&DAT_000c5e24)[uVar12];
              if (uVar1 < 0x20) goto LAB_00086928;
              uVar2 = uVar2 & uVar13;
              uVar13 = (uVar3 - 0x20) + uVar12;
              uVar1 = 0x20 - uVar3;
              uVar4 = 0;
              if (uVar3 != 0) goto LAB_0008670e;
              goto LAB_00086712;
            }
          }
          pcVar9 = pcVar9 + 1;
          iVar10 = iVar10 + uVar12;
        } while ((int)(pcVar9 + (-0x4f4 - param_1)) < iVar7 * (iVar11 + 1));
      }
    }
    else if (*local_34 == 1) {
      iVar8 = *(int *)(param_1 + 0x524);
      if (iVar11 * iVar8 < iVar11 * iVar8 + iVar8) {
        pcVar9 = (char *)(iVar11 * iVar8 + 0x4f4 + param_1);
        if (param_3 == 0) goto LAB_00086838;
LAB_000867ba:
        if (*(int *)(param_1 + 0x528) == 0) {
          uVar2 = *(uint *)(*(int *)(param_1 + 0x44c) + (*pcVar9 + 0x1f) * 4);
          uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x448) + *pcVar9 + 0x1f);
          if (param_2 == (uint *)0x0) goto LAB_00086820;
          uVar4 = param_2[1];
          uVar1 = uVar12 + uVar4;
          if (uVar1 < 0x20) {
            uVar4 = *param_2;
            uVar2 = uVar2 & (&DAT_000c5e24)[uVar12];
            goto LAB_000868b2;
          }
          uVar2 = uVar2 & (&DAT_000c5e24)[uVar12];
          uVar13 = (uVar4 - 0x20) + uVar12;
          uVar1 = 0x20 - uVar4;
          if (uVar4 == 0) {
            uVar4 = 0;
            goto LAB_00086804;
          }
        }
        else {
          uVar2 = *(uint *)(*(int *)(param_1 + 0x454) + (*pcVar9 + 0xc) * 4);
          uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x450) + *pcVar9 + 0xc);
          if (param_2 == (uint *)0x0) goto LAB_00086820;
          uVar3 = param_2[1];
          uVar1 = uVar12 + uVar3;
          uVar13 = (&DAT_000c5e24)[uVar12];
          if (uVar1 < 0x20) goto LAB_000868c4;
          uVar2 = uVar2 & uVar13;
          uVar13 = (uVar3 - 0x20) + uVar12;
          uVar1 = 0x20 - uVar3;
          uVar4 = 0;
          if (uVar3 == 0) goto LAB_00086804;
        }
        do {
          uVar4 = *param_2 << (uVar1 & 0xff);
LAB_00086804:
          while( true ) {
            FUN_00099f5c(puVar6,uVar4 | uVar2 >> (uVar13 & 0xff),0x20);
            *param_2 = uVar2;
            param_2[1] = uVar13;
            iVar8 = *(int *)(param_1 + 0x524);
LAB_00086820:
            while( true ) {
              do {
                pcVar9 = pcVar9 + 1;
                iVar10 = iVar10 + uVar12;
                if (iVar8 * (iVar11 + 1) <= (int)(pcVar9 + (-0x4f4 - param_1))) goto LAB_00086652;
                if (param_3 != 0) goto LAB_000867ba;
LAB_00086838:
                uVar2 = *(uint *)(*(int *)(param_1 + 0x44c) + (*pcVar9 + 0x1f) * 4);
                uVar12 = (uint)*(byte *)(*(int *)(param_1 + 0x448) + *pcVar9 + 0x1f);
              } while (param_2 == (uint *)0x0);
              uVar4 = param_2[1];
              uVar1 = uVar12 + uVar4;
              uVar13 = (&DAT_000c5e24)[uVar12];
              if (0x1f < uVar1) break;
LAB_000868c4:
              uVar4 = *param_2;
              uVar2 = uVar2 & uVar13;
LAB_000868b2:
              param_2[1] = uVar1;
              *param_2 = uVar4 << uVar12 | uVar2;
              iVar8 = *(int *)(param_1 + 0x524);
            }
            uVar2 = uVar2 & uVar13;
            uVar13 = (uVar4 - 0x20) + uVar12;
            uVar1 = 0x20 - uVar4;
            if (uVar4 != 0) break;
            uVar4 = param_3;
          }
        } while( true );
      }
    }
LAB_00086652:
    iVar11 = iVar11 + 1;
    local_34 = local_34 + 1;
    if (iVar5 <= iVar11) {
      return iVar10;
    }
  } while( true );
}
