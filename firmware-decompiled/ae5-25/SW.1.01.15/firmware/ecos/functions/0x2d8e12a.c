// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8e0d6、FUN_ram_02ddc03a、FUN_ram_02d84b06、FUN_ram_02d8d3a8、FUN_ram_02d84aae，操作全局量 LAB_ram_02d8e31a、LAB_ram_02d8e47c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8e12a
// 地址：0x2d8e12a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e12a(int *param_1)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_gp;

  iVar16 = param_1[3];
  iVar19 = param_1[4];
  iVar10 = *(int *)(iVar16 + 0x174);
  iVar11 = *param_1;
  iVar17 = param_1[1];
  iVar15 = param_1[2];
  uVar12 = *(uint *)(iVar19 + 0x2d318);
  cVar14 = *(char *)(iVar19 + 0x2d31c);
  *(undefined1 *)(iVar19 + 0x2d546) = 0;
  FUN_ram_02d8e0d6();
  do {
    if (iVar15 <= iVar17) {
      *(uint *)(iVar19 + 0x2d318) = uVar12;
      *(char *)(iVar19 + 0x2d31c) = cVar14;
      return 0;
    }
    uVar13 = uVar12 << 8;
    iVar18 = iVar17 + 1;
    uVar6 = (uint)*(byte *)(iVar11 + iVar17);
    uVar12 = uVar13 | uVar6;
    if (cVar14 == '\0') {
      cVar14 = (uVar13 & 0xffffff | uVar6) == 1;
    }
    else {
      if (0xad < (uVar6 - 2 & 0xff)) {
        param_1[1] = iVar18;
        *(uint *)(iVar19 + 0x2d318) = uVar12;
        *(char *)(iVar19 + 0x2d31c) = '\0';
        if (0xb8 < uVar6) {
          if (param_1 == (int *)0x0) {
            bVar3 = *(byte *)(unaff_gp + -0x1e360);
          }
          else {
            bVar3 = *(byte *)((int)param_1 + 0x3d);
          }
          if ((bVar3 >> 3 & 1) == 0) {
            return 0;
          }
          if (iVar18 < 1) {
            *param_1 = *param_1 - iVar15;
            param_1[1] = iVar15 + -1;
          }
          else {
            param_1[1] = iVar17;
          }
          *(undefined4 *)(iVar19 + 0x2d318) = 0;
          *(undefined1 *)(iVar19 + 0x2d31c) = 0;
          *(undefined1 *)(iVar10 + 9) = 1;
          *(code **)(iVar16 + 8) = FUN_ram_02d8a2e6;
          *(byte *)(unaff_gp + -0x1e363) = *(byte *)(unaff_gp + -0x1e363) & 0xfe;
          return 1;
        }
        if (*(char *)(iVar19 + 0x2d56a) == '\0') {
          cVar14 = false;
          if (uVar6 != 0xb3) goto LAB_ram_02d8e31a;
        }
        else {
          if (uVar6 == 1) {
            bVar3 = *(byte *)(iVar19 + 0x2d571);
            cVar14 = bVar3 & 1;
            if ((bVar3 & 1) == 0) goto LAB_ram_02d8e31a;
            *(byte *)(iVar19 + 0x2d571) = bVar3 & 0xfe;
            *(undefined1 *)(iVar19 + 0x2d590) = 0;
            if (*(short *)(iVar19 + 0x2d56e) != *(short *)(iVar19 + 0x2d43e)) {
              *(undefined1 *)(iVar19 + 0x2d572) = 0;
              *(short *)(iVar19 + 0x2d56e) = *(short *)(iVar19 + 0x2d43e);
              if (*(char *)(iVar19 + 0x2d573) != '\0') {
                *(undefined1 *)(iVar19 + 0x2d573) = 0;
              }
            }
            cVar14 = *(char *)(iVar19 + 0x2d572);
            bVar1 = *(char *)(iVar19 + 0x2d35b) == '\x03';
            *(bool *)(iVar19 + 0x2d574) = bVar1 || cVar14 != '\0';
            *(bool *)(iVar19 + 0x2d572) = !bVar1 && cVar14 == '\0';
            uVar5 = *(ushort *)(iVar19 + 0x2d36a);
            if (cVar14 != '\0') {
              uVar5 = uVar5 | 0x8000;
            }
            if ((*(char *)(iVar19 + 0x2d35b) == '\x02') && (cVar14 != '\0')) {
              uVar5 = uVar5 | 0x100;
            }
            *(ushort *)(iVar19 + 0x2d36a) = uVar5;
            if (*(char *)(iVar19 + 0x2d288) == '\0') {
              *(undefined1 *)(iVar19 + 0x2d358) = 1;
              uVar7 = 2;
            }
            else {
              *(undefined1 *)(iVar19 + 0x2d358) = 2;
              uVar7 = 3;
            }
            FUN_ram_02ddc03a(uVar7);
            *(undefined4 *)(iVar19 + 0x2d3d4) = *(undefined4 *)(iVar19 + 0x2d2d4);
            *(undefined4 *)(iVar19 + 0x2d418) = *(undefined4 *)(iVar19 + 0x2d580);
            iVar17 = FUN_ram_02d84b06(param_1,iVar19 + 0x2d358);
            bVar2 = iVar17 < 1;
            if ((*(char *)(iVar19 + 0x2d288) != '\0') &&
               ((*(ushort *)(iVar19 + 0x2d408) & 0xff00) == 0)) {
              bVar2 = true;
            }
            if (bVar1 || cVar14 == '\0') {
              bVar3 = *(byte *)(iVar19 + 0x2d359);
              uVar6 = (uint)bVar3;
              if (uVar6 == 2) {
                if (*(char *)(iVar19 + 0x2d56c) != '\0') {
                  if (*(char *)(iVar19 + 0x2d56d) == '\0') {
                    *(byte *)(iVar19 + 0x2d570) = bVar3;
                  }
LAB_ram_02d8e47c:
                  if (bVar2) goto LAB_ram_02d8e2f6;
                  if (uVar6 == 1) {
                    cVar14 = *(char *)(iVar19 + 0x2d570);
                    if (cVar14 == '\x01') {
                      *(byte *)(unaff_gp + -0x1e326) = bVar3;
                    }
                    else {
                      if (cVar14 != '\x02') {
                        if (cVar14 == '\0') {
LAB_ram_02d8e5be:
                          uVar4 = 2;
LAB_ram_02d8e612:
                          *(undefined1 *)(unaff_gp + -0x1e326) = uVar4;
                        }
                        goto LAB_ram_02d8e506;
                      }
                      *(undefined1 *)(unaff_gp + -0x1e326) = 0;
                      *(char *)(unaff_gp + -0x1e32d) = (char)*(undefined4 *)(iVar19 + 0x48);
                    }
                    *(char *)(iVar19 + 0x2d570) = '\0';
                  }
                  else if (uVar6 == 2) {
                    cVar14 = *(char *)(iVar19 + 0x2d570);
                    if (cVar14 == '\x02') {
                      uVar7 = *(undefined4 *)(iVar19 + 0x48);
                      *(undefined1 *)(unaff_gp + -0x1e326) = 0;
                      *(undefined1 *)(iVar19 + 0x2d570) = 0;
                      *(char *)(unaff_gp + -0x1e32d) = (char)uVar7;
                    }
                    else {
                      if (cVar14 == '\0') goto LAB_ram_02d8e5be;
                      if (cVar14 == '\x01') goto LAB_ram_02d8e5f2;
                    }
                  }
                  else if (uVar6 == 3) {
                    if (*(byte *)(iVar19 + 0x2d570) - 1 < 2) {
LAB_ram_02d8e5f2:
                      uVar4 = 0;
                      goto LAB_ram_02d8e612;
                    }
                    if (*(byte *)(iVar19 + 0x2d570) == 0) {
                      uVar4 = 1;
                      goto LAB_ram_02d8e612;
                    }
                  }
LAB_ram_02d8e506:
                  if (*(char *)(iVar19 + 0x2d56c) != '\0') {
                    *(undefined1 *)(iVar19 + 0x2d56c) = 0;
                    *(undefined1 *)(iVar19 + 0x2d56d) = 0;
                  }
                  iVar17 = FUN_ram_02d8d3a8(param_1,1);
                  if (iVar17 == 2) {
                    return 2;
                  }
                  pcVar8 = FUN_ram_02d8e740;
                  goto LAB_ram_02d8e596;
                }
                if (*(char *)(iVar19 + 0x2d570) != '\x01') goto LAB_ram_02d8e47c;
                if (!bVar1) goto LAB_ram_02d8e486;
LAB_ram_02d8e302:
                *(undefined1 *)(iVar19 + 0x2d570) = 1;
              }
              else {
                if (uVar6 == 3) {
                  if (*(char *)(iVar19 + 0x2d570) == '\0') goto LAB_ram_02d8e47c;
                  if (!bVar1) goto LAB_ram_02d8e486;
                }
                else {
                  if (uVar6 == 1) goto LAB_ram_02d8e47c;
LAB_ram_02d8e2f6:
                  if (!bVar1) {
LAB_ram_02d8e486:
                    *(undefined1 *)(iVar19 + 0x2d573) = 1;
                  }
                  if (uVar6 - 1 < 2) goto LAB_ram_02d8e302;
                  if (uVar6 != 3) goto LAB_ram_02d8e30c;
                }
                sVar9 = *(short *)(iVar19 + 0x2d2cc);
                if (sVar9 < 2) {
                  if (sVar9 != 1) goto LAB_ram_02d8e30c;
                  sVar9 = 0;
                }
                else {
                  sVar9 = sVar9 + -2;
                }
                *(short *)(iVar19 + 0x2d2cc) = sVar9;
              }
            }
            else if ((cVar14 == '\0') || (*(char *)(iVar19 + 0x2d573) == '\0')) {
              if (!bVar2) goto LAB_ram_02d8e506;
            }
            else {
              *(bool *)(iVar19 + 0x2d573) = bVar1 || cVar14 == '\0';
            }
LAB_ram_02d8e30c:
            if (*(int *)(iVar19 + 0x2d350) == 0) {
              cVar14 = false;
              goto LAB_ram_02d8e31a;
            }
            *(undefined1 *)(iVar19 + 0x2d590) = 1;
            FUN_ram_02d84aae(param_1);
            goto LAB_ram_02d8e37e;
          }
          if (uVar6 != 0xb3) {
            if (uVar6 < 0xb4) {
              if (uVar6 == 0) {
                pcVar8 = FUN_ram_02d8bb72;
                goto LAB_ram_02d8e596;
              }
              if (uVar6 == 0xb2) {
                pcVar8 = FUN_ram_02d8bffa;
                goto LAB_ram_02d8e596;
              }
            }
            else {
              if (uVar6 == 0xb7) {
                pcVar8 = FUN_ram_02d8d960;
                goto LAB_ram_02d8e596;
              }
              if (uVar6 == 0xb8) {
                pcVar8 = FUN_ram_02d8bbe2;
                goto LAB_ram_02d8e596;
              }
              if (uVar6 == 0xb5) {
                pcVar8 = FUN_ram_02d8cce8;
                goto LAB_ram_02d8e596;
              }
            }
            goto LAB_ram_02d8e37e;
          }
        }
        pcVar8 = (code *)&LAB_ram_02d8cfe4;
LAB_ram_02d8e596:
        *(code **)(iVar19 + 8) = pcVar8;
        return 1;
      }
      cVar14 = *(byte *)(iVar19 + 0x2d571) & 1;
      if ((*(byte *)(iVar19 + 0x2d571) & 1) == 0) goto LAB_ram_02d8e31a;
      if (*(int *)(iVar19 + 0x2d350) != 0) {
        FUN_ram_02d84aae(param_1);
      }
      if (*(char *)(iVar19 + 0x2d359) == '\x01') {
        *(undefined1 *)(iVar19 + 0x2d570) = 1;
      }
      *(byte *)(iVar19 + 0x2d571) = *(byte *)(iVar19 + 0x2d571) & 0xfe;
      *(undefined1 *)(iVar19 + 0x2d442) = 0;
LAB_ram_02d8e37e:
      cVar14 = false;
    }
LAB_ram_02d8e31a:
    iVar17 = iVar18;
  } while( true );
}
