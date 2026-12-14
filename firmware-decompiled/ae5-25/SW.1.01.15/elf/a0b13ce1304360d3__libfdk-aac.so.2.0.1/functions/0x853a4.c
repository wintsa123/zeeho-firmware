// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000c5e24、LAB_00085422，根据条件分支处理，包含循环遍历。
// 名称：FUN_000853a4
// 地址：0x853a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000853a4(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *local_44;
  int *local_40;
  int local_30;
  int local_2c;

  if (*(int *)(param_1 + 0x4b4) < 1) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    local_40 = (int *)(param_1 + 0x4b8);
    local_30 = 0;
    puVar3 = param_2 + 2;
    local_44 = (uint *)(param_1 + 0x4cc);
    local_2c = param_1;
    do {
      uVar2 = *local_44;
      if (uVar2 == 0) {
        if ((param_3 == 0) || (*(int *)(param_1 + 0x528) == 0)) {
          uVar9 = *(uint *)(param_1 + 0x4a8);
          uVar11 = *(uint *)(local_2c + 0x40);
          if (param_2 != (uint *)0x0) {
            uVar4 = param_2[1];
            uVar2 = (&DAT_000c5e24)[uVar9];
            if (uVar9 + uVar4 < 0x20) {
              param_2[1] = uVar9 + uVar4;
              *param_2 = uVar11 & uVar2 | *param_2 << (uVar9 & 0xff);
            }
            else {
              uVar11 = uVar11 & uVar2;
              uVar8 = (uVar4 - 0x20) + uVar9;
              uVar2 = 0;
              if (uVar4 != 0) {
                uVar2 = *param_2 << (0x20 - uVar4 & 0xff);
              }
              FUN_00099f5c(puVar3,uVar11 >> (uVar8 & 0xff) | uVar2,0x20);
              *param_2 = uVar11;
              param_2[1] = uVar8;
            }
            goto LAB_00085422;
          }
        }
        else {
          uVar9 = *(uint *)(param_1 + 0x4a4);
          uVar11 = *(uint *)(local_2c + 0x40);
          if (param_2 != (uint *)0x0) {
            uVar4 = param_2[1];
            uVar2 = (&DAT_000c5e24)[uVar9];
            if (uVar9 + uVar4 < 0x20) {
              param_2[1] = uVar9 + uVar4;
              *param_2 = *param_2 << (uVar9 & 0xff) | uVar2 & uVar11;
            }
            else {
              uVar11 = uVar11 & uVar2;
              uVar8 = (uVar4 - 0x20) + uVar9;
              uVar2 = 0;
              if (uVar4 != 0) {
                uVar2 = *param_2 << (0x20 - uVar4 & 0xff);
              }
              FUN_00099f5c(puVar3,uVar2 | uVar11 >> (uVar8 & 0xff),0x20);
              *param_2 = uVar11;
              param_2[1] = uVar8;
            }
LAB_00085422:
            uVar2 = *local_44;
          }
        }
        iVar13 = iVar13 + (uVar9 & 0xff);
      }
      iVar10 = 1 - uVar2;
      iVar5 = *local_40;
      if (iVar10 < iVar5) {
        piVar12 = (int *)(param_1 + (local_30 * 0x30 + iVar10) * 4 + 0x3c);
        do {
          piVar12 = piVar12 + 1;
          iVar7 = *piVar12;
          if (param_3 == 0) {
            uVar4 = 0;
            if (uVar2 == 0) {
              iVar7 = iVar7 + *(int *)(param_1 + 0x404);
              uVar9 = *(uint *)(*(int *)(param_1 + 0x40c) + iVar7 * 4);
              uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x414) + iVar7);
              if (param_2 != (uint *)0x0) {
                uVar6 = param_2[1];
                if (uVar11 + uVar6 < 0x20) {
                  uVar4 = *param_2;
                  uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
                  param_2[1] = uVar11 + uVar6;
                  goto LAB_00085542;
                }
                uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
                uVar8 = (uVar6 - 0x20) + uVar11;
                uVar2 = 0x20 - uVar6;
                if (uVar6 != 0) {
LAB_0008549c:
                  uVar4 = *param_2 << (uVar2 & 0xff);
                }
LAB_000854a0:
                uVar2 = uVar9 >> (uVar8 & 0xff);
LAB_000854a4:
                uVar2 = uVar2 | uVar4;
LAB_000854a8:
                FUN_00099f5c(puVar3,uVar2,0x20);
                *param_2 = uVar9;
                param_2[1] = uVar8;
                iVar5 = *local_40;
              }
            }
            else {
              iVar7 = iVar7 + *(int *)(param_1 + 0x404);
              uVar9 = *(uint *)(*(int *)(param_1 + 0x408) + iVar7 * 4);
              uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x410) + iVar7);
              if (param_2 != (uint *)0x0) {
                uVar6 = param_2[1];
                uVar2 = uVar11 + uVar6;
                uVar8 = (&DAT_000c5e24)[uVar11];
                if (uVar2 < 0x20) goto LAB_000855c2;
                uVar9 = uVar9 & uVar8;
                uVar8 = (uVar6 - 0x20) + uVar11;
                uVar2 = 0x20 - uVar6;
                if (uVar6 != 0) goto LAB_0008549c;
                goto LAB_000854a0;
              }
            }
LAB_000854b6:
            iVar13 = iVar13 + uVar11;
            if (iVar5 <= iVar10 + 1) break;
          }
          else {
            if (*(int *)(param_1 + 0x528) == 0) {
              if (uVar2 == 0) {
                iVar7 = iVar7 + *(int *)(param_1 + 0x404);
                bVar1 = *(byte *)(*(int *)(param_1 + 0x430) + iVar7);
                uVar9 = *(uint *)(*(int *)(param_1 + 0x420) + iVar7 * 4);
                goto joined_r0x0008561e;
              }
              iVar7 = iVar7 + *(int *)(param_1 + 0x404);
              uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x428) + iVar7);
              uVar9 = *(uint *)(*(int *)(param_1 + 0x418) + iVar7 * 4);
              if (param_2 == (uint *)0x0) goto LAB_000854b6;
              uVar4 = param_2[1];
              if (0x1f < uVar11 + uVar4) {
                uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
                uVar8 = (uVar4 - 0x20) + uVar11;
                uVar2 = 0;
                if (uVar4 != 0) {
                  uVar2 = *param_2 << (0x20 - uVar4 & 0xff);
                }
                uVar2 = uVar9 >> (uVar8 & 0xff) | uVar2;
                goto LAB_000854a8;
              }
              uVar2 = *param_2;
              uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
              param_2[1] = uVar11 + uVar4;
LAB_000855b4:
              *param_2 = uVar2 << uVar11 | uVar9;
              iVar5 = *local_40;
              goto LAB_000854b6;
            }
            if (uVar2 == 0) {
              iVar7 = iVar7 + *(int *)(param_1 + 0x400);
              bVar1 = *(byte *)(*(int *)(param_1 + 0x434) + iVar7);
              uVar9 = *(uint *)(*(int *)(param_1 + 0x424) + iVar7 * 4);
joined_r0x0008561e:
              uVar11 = (uint)bVar1;
              if (param_2 == (uint *)0x0) goto LAB_000854b6;
              uVar4 = param_2[1];
              if (0x1f < uVar11 + uVar4) {
                uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
                uVar8 = (uVar4 - 0x20) + uVar11;
                if (uVar4 != 0) {
                  uVar2 = *param_2 << (0x20 - uVar4 & 0xff);
                }
                uVar4 = uVar9 >> (uVar8 & 0xff);
                goto LAB_000854a4;
              }
              uVar2 = *param_2;
              uVar9 = uVar9 & (&DAT_000c5e24)[uVar11];
              param_2[1] = uVar11 + uVar4;
              goto LAB_000855b4;
            }
            iVar7 = iVar7 + *(int *)(param_1 + 0x400);
            uVar9 = *(uint *)(*(int *)(param_1 + 0x41c) + iVar7 * 4);
            uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x42c) + iVar7);
            if (param_2 == (uint *)0x0) goto LAB_000854b6;
            uVar6 = param_2[1];
            uVar2 = uVar11 + uVar6;
            uVar8 = (&DAT_000c5e24)[uVar11];
            if (0x1f < uVar2) {
              uVar9 = uVar9 & uVar8;
              uVar8 = (uVar6 - 0x20) + uVar11;
              uVar2 = 0x20 - uVar6;
              uVar4 = 0;
              if (uVar6 != 0) goto LAB_0008549c;
              goto LAB_000854a0;
            }
LAB_000855c2:
            uVar4 = *param_2;
            uVar9 = uVar9 & uVar8;
            param_2[1] = uVar2;
LAB_00085542:
            *param_2 = uVar4 << uVar11 | uVar9;
            iVar13 = iVar13 + uVar11;
            iVar5 = *local_40;
            if (iVar5 <= iVar10 + 1) break;
          }
          iVar10 = iVar10 + 1;
          uVar2 = *local_44;
        } while( true );
      }
      local_30 = local_30 + 1;
      local_40 = local_40 + 1;
      local_2c = local_2c + 0xc0;
      local_44 = local_44 + 1;
    } while (local_30 < *(int *)(param_1 + 0x4b4));
  }
  return iVar13;
}
