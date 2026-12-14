// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68022、FUN_ram_02e680f6、FUN_ram_02e681e6、FUN_ram_02e6dba4、FUN_ram_02e6805e，使用字符串 "> "，并访问全局量 LAB_ram_02e68290，根据条件分支处理。
// 名称：FUN_ram_02e681fa
// 地址：0x2e681fa
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e681fa(code *param_1,undefined4 param_2,char *param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int unaff_gp;
  int local_78;
  char local_70 [64];

  iVar5 = FUN_ram_02e68022(param_3);
  if (iVar5 == 0) {
    FUN_ram_02e680f6(unaff_gp + -0x23edc);
    FUN_ram_02e681e6(param_3);
    FUN_ram_02e680f6(" :");
    piVar11 = param_4 + 8;
    do {
      FUN_ram_02e6dba4(0x20);
      iVar5 = *param_4;
      param_4 = param_4 + 1;
      FUN_ram_02e681e6(iVar5);
    } while (param_4 != piVar11);
    FUN_ram_02e680f6(">\n");
    iVar5 = 0;
  }
  else {
    iVar14 = 0;
    iVar5 = 0;
    local_78 = 0;
    iVar16 = 0;
    while (iVar6 = (int)*param_3, iVar6 != 0) {
      if (iVar6 == 0x25) {
        uVar8 = (uint)param_3[1];
        bVar1 = uVar8 == 0x2d;
        if (bVar1) {
          uVar8 = (uint)param_3[2];
          param_3 = param_3 + 3;
        }
        else {
          param_3 = param_3 + 2;
        }
        cVar3 = uVar8 == 0x30;
        if ((bool)cVar3) {
          uVar8 = (uint)*param_3;
          param_3 = param_3 + 1;
        }
        iVar6 = 0;
        while ((uVar8 - 0x30 & 0xff) < 10) {
          iVar6 = (uVar8 - 0x30) + iVar6 * 10;
          cVar12 = *param_3;
          param_3 = param_3 + 1;
          uVar8 = (uint)cVar12;
        }
        if (uVar8 == 0x2e) {
          cVar12 = *param_3;
          cVar3 = cVar3 + '\x01';
          while( true ) {
            param_3 = param_3 + 1;
            uVar8 = (uint)cVar12;
            if (9 < (uVar8 - 0x30 & 0xff)) break;
            cVar12 = *param_3;
          }
        }
        if (uVar8 == 0x6c) {
          uVar8 = (uint)*param_3;
          bVar2 = uVar8 != 0x6c;
          if (bVar2) {
            param_3 = param_3 + 1;
          }
          else {
            uVar8 = (uint)param_3[1];
            param_3 = param_3 + 2;
          }
          bVar2 = !bVar2;
          bVar7 = true;
        }
        else {
          bVar2 = false;
          bVar7 = false;
        }
        if (uVar8 == 0x7a) {
          uVar8 = (uint)*param_3;
          bVar7 = true;
          param_3 = param_3 + 1;
        }
        if (uVar8 == 0x62) {
LAB_ram_02e68290:
          if (bVar2) {
LAB_ram_02e68294:
            piVar11 = (int *)((uint)((int)param_4 + 7) & 0xfffffff8);
            param_4 = piVar11 + 2;
            local_78 = *piVar11;
            iVar16 = piVar11[1];
          }
          else if (bVar7) {
LAB_ram_02e683e4:
            local_78 = *param_4;
            param_4 = param_4 + 1;
            iVar16 = local_78 >> 0x1f;
          }
          else {
            local_78 = *param_4;
            param_4 = param_4 + 1;
            iVar16 = local_78 >> 0x1f;
          }
          if ((uVar8 & 0xffffffdf) != 0x44) {
            if (bVar2) goto LAB_ram_02e68418;
            cVar12 = '\0';
            iVar16 = 0;
            goto LAB_ram_02e682d0;
          }
          if (iVar16 < 0) {
            cVar12 = '-';
            local_78 = -local_78;
            iVar16 = -(uint)(local_78 != 0) - iVar16;
            goto LAB_ram_02e682d0;
          }
          if (uVar8 == 0x55) {
LAB_ram_02e684a0:
            cVar12 = '\0';
            goto LAB_ram_02e684a2;
          }
          if (0x55 < (int)uVar8) {
            cVar12 = '\0';
            if (uVar8 != 0x58) {
              if (uVar8 == 100) goto LAB_ram_02e684a0;
              goto LAB_ram_02e685c0;
            }
            goto LAB_ram_02e684d8;
          }
          if (uVar8 == 0x44) goto LAB_ram_02e684a0;
LAB_ram_02e685c0:
          iVar6 = iVar6 - iVar14;
          pcVar15 = local_70;
LAB_ram_02e685c8:
          if (cVar3 == '\0') {
            cVar12 = bVar1;
            if (!bVar1) {
LAB_ram_02e68602:
              uVar9 = 0x20;
              goto LAB_ram_02e68604;
            }
          }
          else {
LAB_ram_02e685e8:
            if (!bVar1) {
              uVar9 = 0x30;
              cVar12 = bVar1;
LAB_ram_02e68604:
              for (iVar10 = iVar6; 0 < iVar10; iVar10 = iVar10 + -1) {
                (*param_1)(uVar9,param_2);
              }
              iVar10 = iVar6 * (uint)(-1 < iVar6);
              iVar5 = iVar5 + iVar10;
              iVar6 = (iVar6 + -1) - iVar10;
              if (cVar12 != '\0') goto LAB_ram_02e68636;
            }
          }
LAB_ram_02e68640:
          for (pcVar13 = pcVar15; 0 < (int)(pcVar15 + (iVar14 - (int)pcVar13));
              pcVar13 = pcVar13 + 1) {
            (*param_1)((int)*pcVar13,param_2);
          }
          iVar10 = iVar14 * (uint)(-1 < iVar14);
          iVar5 = iVar5 + iVar10;
          iVar14 = (iVar14 + -1) - iVar10;
          if (bVar1) {
            for (iVar10 = iVar6; 0 < iVar10; iVar10 = iVar10 + -1) {
              (*param_1)(0x20,param_2);
            }
            iVar5 = iVar5 + iVar6 * (uint)(-1 < iVar6);
          }
        }
        else {
          if (0x62 < (int)uVar8) {
            if (uVar8 != 0x70) {
              if ((int)uVar8 < 0x71) {
                if (uVar8 == 100) goto LAB_ram_02e68290;
              }
              else if ((uVar8 == 0x75) || (uVar8 == 0x78)) goto LAB_ram_02e68290;
              goto LAB_ram_02e68418;
            }
            if (!bVar2) goto LAB_ram_02e683e4;
            goto LAB_ram_02e68294;
          }
          if (uVar8 == 0x44) goto LAB_ram_02e68290;
          if ((int)uVar8 < 0x45) {
            if (uVar8 == 0x42) goto LAB_ram_02e68290;
          }
          else if ((uVar8 == 0x55) || (uVar8 == 0x58)) goto LAB_ram_02e68290;
LAB_ram_02e68418:
          cVar12 = '\0';
LAB_ram_02e682d0:
          if (uVar8 == 0x58) {
LAB_ram_02e684d8:
            uVar9 = 0x10;
            iVar14 = unaff_gp + -0x23efc;
LAB_ram_02e684e8:
            iVar14 = FUN_ram_02e6805e(local_78,iVar16,local_70,uVar9,iVar14);
LAB_ram_02e684ee:
            pcVar15 = local_70;
LAB_ram_02e6859e:
            iVar6 = iVar6 - iVar14;
            if (cVar12 == '\0') goto LAB_ram_02e685c8;
            iVar6 = iVar6 + -1;
            if (cVar3 != '\0') {
              (*param_1)(cVar12,param_2);
              iVar5 = iVar5 + 1;
              goto LAB_ram_02e685e8;
            }
            if (!bVar1) goto LAB_ram_02e68602;
LAB_ram_02e68636:
            (*param_1)(cVar12,param_2);
            iVar5 = iVar5 + 1;
            goto LAB_ram_02e68640;
          }
          if (0x58 < (int)uVar8) {
            if (uVar8 == 0x70) {
              (*param_1)(0x30,param_2);
              (*param_1)(0x78,param_2);
              iVar5 = iVar5 + 2;
              cVar3 = '\x01';
              iVar6 = 8;
LAB_ram_02e684b4:
              uVar9 = 0x10;
              iVar14 = unaff_gp + -0x23eb8;
            }
            else {
              if ((int)uVar8 < 0x71) {
                if (uVar8 == 99) goto LAB_ram_02e682e8;
                if (uVar8 != 100) {
                  if (uVar8 == 0x62) goto LAB_ram_02e68536;
                  goto LAB_ram_02e68580;
                }
              }
              else if (uVar8 != 0x75) {
                if (uVar8 != 0x78) {
                  if (uVar8 == 0x73) goto LAB_ram_02e684f4;
                  goto LAB_ram_02e68580;
                }
                goto LAB_ram_02e684b4;
              }
LAB_ram_02e684a2:
              uVar9 = 10;
              iVar14 = unaff_gp + -0x23ec4;
            }
            goto LAB_ram_02e684e8;
          }
          if (uVar8 == 0x43) {
LAB_ram_02e682e8:
            iVar6 = *param_4;
            param_4 = param_4 + 1;
            (*param_1)((int)(char)iVar6,param_2);
            iVar5 = iVar5 + 1;
          }
          else {
            if ((int)uVar8 < 0x44) {
              if (uVar8 == 0x25) {
                iVar6 = 0x25;
                goto LAB_ram_02e685d2;
              }
              if (uVar8 != 0x42) goto LAB_ram_02e68580;
LAB_ram_02e68536:
              if (iVar6 == 0) {
                if (bVar2) {
                  iVar14 = 0x40;
                }
                else {
                  iVar14 = 0x20;
                }
              }
              else {
                iVar14 = iVar6;
              }
              for (iVar10 = 0; iVar10 < iVar14 + -1; iVar10 = iVar10 + 1) {
                uVar8 = FUN_ram_02d10cf4(local_78,iVar16,iVar10);
                if ((uVar8 & 1) == 0) {
                  cVar4 = '.';
                }
                else {
                  cVar4 = '1';
                }
                local_70[iVar10] = cVar4;
              }
              goto LAB_ram_02e684ee;
            }
            if (uVar8 == 0x53) {
LAB_ram_02e684f4:
              pcVar15 = (char *)*param_4;
              param_4 = param_4 + 1;
              if (pcVar15 == (char *)0x0) {
                pcVar15 = (char *)(unaff_gp + -0x23ee8);
              }
              else {
                iVar14 = FUN_ram_02e68022(pcVar15);
                if (iVar14 == 0) {
                  FUN_ram_02e680f6(unaff_gp + -0x23ea4);
                  FUN_ram_02e681e6(pcVar15);
                  pcVar15 = (char *)(unaff_gp + -0x23ee0);
                }
              }
              pcVar13 = pcVar15;
              do {
                iVar14 = (int)pcVar13 - (int)pcVar15;
                cVar4 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar4 != '\0');
              goto LAB_ram_02e6859e;
            }
            if ((uVar8 == 0x55) || (uVar8 == 0x44)) goto LAB_ram_02e684a2;
LAB_ram_02e68580:
            (*param_1)(0x25,param_2);
            (*param_1)(uVar8,param_2);
            iVar5 = iVar5 + 2;
          }
        }
      }
      else {
        param_3 = param_3 + 1;
LAB_ram_02e685d2:
        (*param_1)(iVar6,param_2);
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}
