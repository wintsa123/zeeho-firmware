// 功能：实现 FT_Stroker_ParseOutline：解析输入并执行相应处理流程；调用 FT_Stroker_Rewind、FT_Stroker_BeginSubPath、FT_Stroker_ConicTo、FT_Stroker_LineTo、FT_Stroker_CubicTo，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Stroker_ParseOutline
// 地址：0x207d8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_ParseOutline(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int local_68;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_2 == (short *)0x0 || param_1 == 0) {
    return 6;
  }
  FT_Stroker_Rewind();
  iVar2 = (int)*param_2;
  if (0 < iVar2) {
    uVar3 = 0;
    local_68 = 0;
    do {
      uVar4 = (uint)*(short *)(*(int *)(param_2 + 6) + local_68 * 2);
      if (uVar3 < uVar4) {
        iVar2 = *(int *)(param_2 + 2);
        iVar9 = *(int *)(param_2 + 4);
        piVar5 = (int *)(iVar2 + uVar3 * 8);
        piVar8 = (int *)(iVar2 + uVar4 * 8);
        pbVar7 = (byte *)(iVar9 + uVar3);
        local_50 = *piVar5;
        local_4c = piVar5[1];
        local_48 = *(int *)(iVar2 + uVar4 * 8);
        local_44 = piVar8[1];
        if ((*(byte *)(iVar9 + uVar3) & 3) == 2) {
          return 0x14;
        }
        iVar2 = local_50;
        iVar1 = local_4c;
        if ((*(byte *)(iVar9 + uVar3) & 3) == 0) {
          if ((*(byte *)(iVar9 + uVar4) & 3) == 1) {
            piVar8 = piVar8 + -2;
          }
          else {
            local_48 = (local_48 + local_50) / 2;
            local_44 = (local_44 + local_4c) / 2;
          }
          piVar5 = piVar5 + -2;
          pbVar7 = pbVar7 + -1;
          iVar2 = local_48;
          iVar1 = local_44;
        }
        local_44 = iVar1;
        local_48 = iVar2;
        iVar2 = FT_Stroker_BeginSubPath(param_1,&local_48,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (piVar5 < piVar8) {
          do {
            piVar6 = piVar5 + 2;
            if ((pbVar7[1] & 3) == 0) {
              local_50 = piVar5[2];
              local_4c = piVar5[3];
              piVar5 = piVar6;
              pbVar7 = pbVar7 + 1;
              while( true ) {
                if (piVar8 <= piVar5) {
                  iVar2 = FT_Stroker_ConicTo(param_1,&local_50,&local_48);
                  goto joined_r0x000209f0;
                }
                pbVar7 = pbVar7 + 1;
                piVar6 = piVar5 + 2;
                local_38 = *piVar6;
                local_34 = piVar5[3];
                if ((*pbVar7 & 3) == 1) break;
                if ((*pbVar7 & 3) != 0) {
                  return 0x14;
                }
                local_30 = (local_50 + local_38) / 2;
                local_2c = (local_4c + local_34) / 2;
                iVar2 = FT_Stroker_ConicTo(param_1,&local_50,&local_30);
                if (iVar2 != 0) {
                  return iVar2;
                }
                piVar5 = piVar6;
                local_50 = local_38;
                local_4c = local_34;
              }
              iVar2 = FT_Stroker_ConicTo(param_1,&local_50,&local_38);
              if (iVar2 != 0) {
                return iVar2;
              }
            }
            else if ((pbVar7[1] & 3) == 1) {
              local_30 = piVar5[2];
              local_2c = piVar5[3];
              iVar2 = FT_Stroker_LineTo(param_1,&local_30);
              pbVar7 = pbVar7 + 1;
              if (iVar2 != 0) {
                return iVar2;
              }
            }
            else {
              if (piVar8 < piVar5 + 4) {
                return 0x14;
              }
              if ((pbVar7[2] & 3) != 2) {
                return 0x14;
              }
              local_40 = *piVar6;
              iStack_3c = piVar5[3];
              piVar6 = piVar5 + 6;
              local_38 = piVar5[4];
              local_34 = piVar5[5];
              if (piVar8 < piVar6) {
                iVar2 = FT_Stroker_CubicTo(param_1,&local_40,&local_38,&local_48);
joined_r0x000209f0:
                if (iVar2 != 0) {
                  return iVar2;
                }
                break;
              }
              local_30 = *piVar6;
              local_2c = piVar5[7];
              iVar2 = FT_Stroker_CubicTo(param_1,&local_40,&local_38,&local_30);
              if (iVar2 != 0) {
                return iVar2;
              }
              pbVar7 = pbVar7 + 3;
            }
            piVar5 = piVar6;
          } while (piVar6 < piVar8);
        }
        if ((*(char *)(param_1 + 0x14) == '\0') &&
           (iVar2 = FT_Stroker_EndSubPath(param_1), iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = (int)*param_2;
      }
      uVar3 = uVar4 + 1;
      local_68 = local_68 + 1;
    } while (local_68 < iVar2);
  }
  return 0;
}
