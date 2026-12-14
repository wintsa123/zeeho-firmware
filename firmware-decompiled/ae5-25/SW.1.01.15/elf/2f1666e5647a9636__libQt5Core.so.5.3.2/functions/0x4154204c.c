// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e4、FUN_4154a2fc、FUN_4154a32c、FUN_4154a2e8、FUN_41549be4，操作全局量 LAB_41542122、LAB_41542334，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4154204c
// 地址：0x4154204c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4154204c(int *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar8;
  undefined1 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_6c;
  uint local_64;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  uVar11 = local_2c[0];
  switch(param_3) {
  case 1:
    iVar17 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2fc(param_2,4);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar19 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar19 + 2;
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(iVar19 + 1);
    *(int *)(param_2 + 4) = iVar19 + 4;
    uVar4 = *(undefined1 *)(iVar19 + 2);
    uVar5 = *(undefined1 *)(iVar19 + 3);
    FUN_4154a32c(param_2);
    uVar18 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    piVar13 = param_1 + 2;
    local_2c[0] = FUN_41549be4(piVar13,param_2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_4154a2e8(param_2,uVar18);
    if ((char)param_1[5] == '\x01') {
      local_2c[0] = FUN_4154a2fc(param_2,2);
      if (local_2c[0] == 0) {
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        *(ushort *)param_1 = CONCAT11(*puVar23,puVar23[1]);
LAB_41542122:
        local_2c[0] = 0;
        FUN_4154a32c(param_2);
        return 0;
      }
    }
    else {
      uVar11 = local_2c[0];
      if ((char)param_1[5] != '\x02') goto switchD_4154205c_caseD_7;
      local_2c[0] = FUN_4154a2fc(param_2);
      if (local_2c[0] == 0) {
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        uVar10 = CONCAT11(*puVar23,puVar23[1]);
        *(ushort *)(param_1 + 1) = uVar10;
        FUN_4154a32c(param_2);
        *param_1 = 0;
        iVar19 = (uint)uVar10 << 1;
        iVar17 = FUN_415492c2(iVar19,local_2c);
        *param_1 = iVar17;
        if (local_2c[0] == 0) {
          local_2c[0] = FUN_4154a2fc(param_2,iVar19);
          if (local_2c[0] == 0) {
            for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar10; uVar11 = uVar11 + 1) {
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              *(ushort *)(iVar17 + uVar11 * 2) = CONCAT11(*puVar23,puVar23[1]);
            }
            goto LAB_41542122;
          }
          if (iVar17 != 0) {
            FUN_415492fe(iVar17);
          }
        }
      }
    }
    break;
  case 2:
    uVar11 = FUN_4154063a();
    return uVar11;
  case 3:
    iVar17 = FUN_4154a2e4(param_2);
    local_30 = FUN_4154a2fc(param_2,4);
    if (local_30 != 0) {
      return local_30;
    }
    puVar23 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
    *(ushort *)(param_1 + 4) = CONCAT11(*puVar23,puVar23[1]);
    *(undefined1 **)(param_2 + 4) = puVar23 + 4;
    uVar4 = puVar23[2];
    uVar5 = puVar23[3];
    FUN_4154a32c(param_2);
    uVar18 = FUN_4154a2e4(param_2);
    local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
    if (local_30 == 0) {
      local_30 = FUN_41549be4(param_1 + 1,param_2);
      if (local_30 == 0) {
        local_30 = FUN_4154a2e8(param_2,uVar18);
        local_30 = FUN_4154a2fc(param_2,2);
        if (local_30 == 0) {
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          uVar10 = CONCAT11(*puVar23,puVar23[1]);
          *(ushort *)((int)param_1 + 0x12) = uVar10;
          FUN_4154a32c(param_2);
          *param_1 = 0;
          iVar19 = FUN_415492c2((uint)uVar10 << 3,&local_30);
          *param_1 = iVar19;
          if (local_30 == 0) {
            uVar11 = 0;
            while( true ) {
              if ((uint)uVar10 <= (uVar11 & 0xffff)) {
                return 0;
              }
              local_30 = FUN_4154a2fc(param_2,2);
              uVar26 = 0;
              if (local_30 != 0) break;
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              uVar4 = *puVar23;
              uVar5 = puVar23[1];
              FUN_4154a32c(param_2);
              uVar18 = FUN_4154a2e4(param_2);
              local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
              if (local_30 != 0) break;
              local_2c[0] = FUN_4154a2fc(param_2,2);
              if (local_2c[0] == 0) {
                puVar23 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                uVar7 = CONCAT11(*puVar23,puVar23[1]);
                *(ushort *)(iVar19 + 4 + uVar11 * 8) = uVar7;
                FUN_4154a32c(param_2);
                iVar15 = (uint)uVar7 << 1;
                *(undefined4 *)(iVar19 + uVar11 * 8) = 0;
                iVar20 = FUN_415492c2(iVar15,local_2c);
                *(int *)(iVar19 + uVar11 * 8) = iVar20;
                if (local_2c[0] != 0) goto LAB_41542334;
                local_2c[0] = FUN_4154a2fc(param_2,iVar15);
                uVar27 = 0;
                if (local_2c[0] != 0) {
                  if (iVar20 != 0) {
                    FUN_415492fe(iVar20);
                  }
                  goto LAB_41542334;
                }
                for (; (uVar27 & 0xffff) < (uint)uVar7; uVar27 = uVar27 + 1) {
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  *(ushort *)(iVar20 + uVar27 * 2) = CONCAT11(*puVar23,puVar23[1]);
                }
                FUN_4154a32c(param_2);
                local_30 = 0;
              }
              else {
LAB_41542334:
                local_30 = local_2c[0];
                if (local_2c[0] != 0) break;
              }
              local_30 = FUN_4154a2e8(param_2,uVar18);
              uVar11 = uVar11 + 1;
            }
            for (; (uVar26 & 0xffff) < (uVar11 & 0xffff); uVar26 = uVar26 + 1) {
              FUN_41540628(iVar19 + uVar26 * 8);
            }
            if (iVar19 != 0) {
              FUN_415492fe(iVar19);
            }
          }
        }
        FUN_41549d64(param_1 + 1);
      }
    }
    return local_30;
  case 4:
    uVar11 = FUN_4154083a();
    return uVar11;
  case 5:
    uVar11 = FUN_4154a2fc(param_2,2);
    if (uVar11 != 0) {
      return uVar11;
    }
    iVar17 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar17 + 2;
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar17 + 1);
    FUN_4154a32c(param_2);
    cVar8 = (char)param_1[8];
    if (cVar8 != '\x02') {
      if (cVar8 == '\x03') {
        iVar17 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2fc(param_2,4);
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        *(ushort *)(param_1 + 2) = CONCAT11(*puVar23,puVar23[1]);
        *(undefined1 **)(param_2 + 4) = puVar23 + 4;
        *(ushort *)((int)param_1 + 10) = CONCAT11(puVar23[2],puVar23[3]);
        FUN_4154a32c(param_2);
        uVar10 = *(ushort *)(param_1 + 2);
        *param_1 = 0;
        iVar19 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
        *param_1 = iVar19;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        uVar11 = 0;
        while (uVar26 = uVar11 & 0xffff, uVar26 < uVar10) {
          local_2c[0] = FUN_4154a2fc(param_2,2);
          if (local_2c[0] != 0) goto LAB_41542bb8;
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          uVar4 = *puVar23;
          uVar5 = puVar23[1];
          FUN_4154a32c(param_2);
          uVar18 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17 + -2);
          if (local_2c[0] != 0) goto LAB_41542bb8;
          local_2c[0] = FUN_41549be4(uVar11 * 0xc + iVar19,param_2);
          uVar11 = uVar11 + 1;
          if (local_2c[0] != 0) goto LAB_41542bb8;
          local_2c[0] = FUN_4154a2e8(param_2,uVar18);
        }
        uVar10 = *(ushort *)((int)param_1 + 10);
        param_1[1] = 0;
        iVar20 = (uint)uVar10 << 2;
        iVar17 = FUN_415492c2(iVar20,local_2c);
        param_1[1] = iVar17;
        if (local_2c[0] == 0) {
          local_2c[0] = FUN_4154a2fc(param_2,iVar20);
          if (local_2c[0] == 0) {
            for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar10; uVar11 = uVar11 + 1) {
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              *(ushort *)(iVar17 + uVar11 * 4) = CONCAT11(*puVar23,puVar23[1]);
              *(undefined1 **)(param_2 + 4) = puVar23 + 4;
              *(ushort *)(iVar17 + 2 + uVar11 * 4) = CONCAT11(puVar23[2],puVar23[3]);
            }
LAB_41542c64:
            local_2c[0] = 0;
            FUN_4154a32c(param_2);
            return 0;
          }
          if (iVar17 != 0) {
            FUN_415492fe(iVar17);
          }
        }
LAB_41542bb8:
        for (uVar11 = 0; (uVar11 & 0xffff) < uVar26; uVar11 = uVar11 + 1) {
          FUN_41549d64(uVar11 * 0xc + iVar19);
        }
        if (iVar19 == 0) {
          return local_2c[0];
        }
LAB_41542bcc:
        FUN_415492fe(iVar19);
        return local_2c[0];
      }
      uVar11 = local_2c[0];
      if (cVar8 == '\x01') {
        iVar17 = FUN_4154a2e4(param_2);
        local_34 = FUN_4154a2fc(param_2,2);
        if (local_34 != 0) {
          return local_34;
        }
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        uVar4 = *puVar23;
        uVar5 = puVar23[1];
        FUN_4154a32c(param_2);
        uVar18 = FUN_4154a2e4(param_2);
        local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17 + -2);
        if (local_34 != 0) {
          return local_34;
        }
        local_34 = FUN_41549be4(param_1 + 1,param_2);
        if (local_34 != 0) {
          return local_34;
        }
        local_34 = FUN_4154a2e8(param_2,uVar18);
        local_34 = FUN_4154a2fc(param_2,2);
        if (local_34 == 0) {
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          uVar10 = CONCAT11(*puVar23,puVar23[1]);
          *(ushort *)(param_1 + 4) = uVar10;
          FUN_4154a32c(param_2);
          *param_1 = 0;
          iVar19 = FUN_415492c2((uint)uVar10 << 3,&local_34);
          *param_1 = iVar19;
          if (local_34 == 0) {
            uVar11 = 0;
            while( true ) {
              uVar26 = uVar11 & 0xffff;
              if (uVar10 <= uVar26) {
                return 0;
              }
              local_34 = FUN_4154a2fc(param_2,2);
              uVar27 = 0;
              if (local_34 != 0) break;
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              uVar4 = *puVar23;
              uVar5 = puVar23[1];
              FUN_4154a32c(param_2);
              uVar18 = FUN_4154a2e4(param_2);
              local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17 + -2);
              if (local_34 != 0) break;
              iVar20 = FUN_4154a2e4(param_2);
              local_30 = FUN_4154a2fc(param_2,2);
              uVar29 = local_30;
              if (local_30 == 0) {
                puVar23 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                uVar7 = CONCAT11(*puVar23,puVar23[1]);
                *(ushort *)(iVar19 + 4 + uVar11 * 8) = uVar7;
                FUN_4154a32c(param_2);
                *(undefined4 *)(iVar19 + uVar11 * 8) = 0;
                piVar13 = (int *)FUN_415492c2((uint)uVar7 * 0xc,&local_30);
                uVar29 = local_30;
                *(int **)(iVar19 + uVar11 * 8) = piVar13;
                if (local_30 == 0) {
                  local_78 = local_30;
                  piVar28 = piVar13;
                  while( true ) {
                    if ((uint)uVar7 <= (local_78 & 0xffff)) break;
                    local_30 = FUN_4154a2fc(param_2,2);
                    if (local_30 != 0) {
LAB_41542576:
                      for (uVar29 = 0; (uVar29 & 0xffff) < (local_78 & 0xffff); uVar29 = uVar29 + 1)
                      {
                        FUN_415404d8(piVar13 + uVar29 * 3);
                      }
                      if (piVar13 != (int *)0x0) {
                        FUN_415492fe(piVar13);
                      }
                      uVar29 = local_30;
                      break;
                    }
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    uVar4 = *puVar23;
                    uVar5 = puVar23[1];
                    FUN_4154a32c(param_2);
                    uVar14 = FUN_4154a2e4(param_2);
                    local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar20);
                    if (local_30 != 0) goto LAB_41542576;
                    local_2c[0] = FUN_4154a2fc(param_2,4);
                    if (local_2c[0] == 0) {
                      puVar23 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                      *(ushort *)(piVar28 + 2) = CONCAT11(*puVar23,puVar23[1]);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                      *(ushort *)((int)piVar28 + 10) = CONCAT11(puVar23[2],puVar23[3]);
                      FUN_4154a32c(param_2);
                      uVar16 = (uint)(ushort)((short)piVar28[2] - 1);
                      *piVar28 = 0;
                      iVar30 = uVar16 << 1;
                      iVar15 = FUN_415492c2(iVar30,local_2c);
                      *piVar28 = iVar15;
                      if (local_2c[0] != 0) goto LAB_41542642;
                      local_2c[0] = FUN_4154a2fc(param_2,iVar30);
                      uVar12 = 0;
                      if (local_2c[0] != 0) {
LAB_41542634:
                        if (iVar15 != 0) {
                          FUN_415492fe(iVar15);
                        }
                        goto LAB_41542642;
                      }
                      for (; (uVar12 & 0xffff) < uVar16; uVar12 = uVar12 + 1) {
                        puVar23 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                        *(ushort *)(iVar15 + uVar12 * 2) = CONCAT11(*puVar23,puVar23[1]);
                      }
                      FUN_4154a32c(param_2);
                      uVar6 = *(ushort *)((int)piVar28 + 10);
                      piVar28[1] = 0;
                      iVar31 = (uint)uVar6 << 2;
                      iVar30 = FUN_415492c2(iVar31,local_2c);
                      piVar28[1] = iVar30;
                      if (local_2c[0] != 0) goto LAB_41542634;
                      local_2c[0] = FUN_4154a2fc(param_2,iVar31);
                      if (local_2c[0] != 0) {
                        if (iVar30 != 0) {
                          FUN_415492fe(iVar30);
                        }
                        goto LAB_41542634;
                      }
                      for (uVar16 = 0; (uVar16 & 0xffff) < (uint)uVar6; uVar16 = uVar16 + 1) {
                        puVar23 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                        *(ushort *)(iVar30 + uVar16 * 4) = CONCAT11(*puVar23,puVar23[1]);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                        *(ushort *)(iVar30 + 2 + uVar16 * 4) = CONCAT11(puVar23[2],puVar23[3]);
                      }
                      FUN_4154a32c(param_2);
                      local_30 = 0;
                    }
                    else {
LAB_41542642:
                      local_30 = local_2c[0];
                      if (local_2c[0] != 0) goto LAB_41542576;
                    }
                    local_30 = FUN_4154a2e8(param_2,uVar14);
                    piVar28 = piVar28 + 3;
                    local_78 = local_78 + 1;
                  }
                }
              }
              uVar11 = uVar11 + 1;
              local_34 = uVar29;
              if (uVar29 != 0) break;
              local_34 = FUN_4154a2e8(param_2,uVar18);
            }
            for (; (uVar27 & 0xffff) < uVar26; uVar27 = uVar27 + 1) {
              FUN_415404f6(iVar19 + uVar27 * 8);
            }
            if (iVar19 != 0) {
              FUN_415492fe(iVar19);
            }
          }
        }
        goto LAB_41542732;
      }
      goto switchD_4154205c_caseD_7;
    }
    iVar17 = FUN_4154a2e4(param_2);
    local_34 = FUN_4154a2fc(param_2,2);
    if (local_34 != 0) {
      return local_34;
    }
    iVar17 = iVar17 + -2;
    puVar23 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
    uVar4 = *puVar23;
    uVar5 = puVar23[1];
    FUN_4154a32c(param_2);
    uVar18 = FUN_4154a2e4(param_2);
    local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
    if (local_34 != 0) {
      return local_34;
    }
    local_34 = FUN_41549be4(param_1 + 1,param_2);
    if (local_34 != 0) {
      return local_34;
    }
    local_34 = FUN_4154a2e8(param_2,uVar18);
    local_34 = FUN_4154a2fc(param_2,4);
    if (local_34 != 0) goto LAB_41542732;
    puVar23 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
    uVar4 = *puVar23;
    uVar5 = puVar23[1];
    *(undefined1 **)(param_2 + 4) = puVar23 + 4;
    uVar11 = (uint)CONCAT11(puVar23[2],puVar23[3]);
    *(ushort *)(param_1 + 7) = CONCAT11(puVar23[2],puVar23[3]);
    FUN_4154a32c(param_2);
    uVar18 = FUN_4154a2e4(param_2);
    local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
    if (local_34 != 0) goto LAB_41542732;
    local_34 = FUN_41549e4a(param_1 + 4,uVar11,param_2);
    if (local_34 != 0) goto LAB_41542732;
    local_34 = FUN_4154a2e8(param_2,uVar18);
    *param_1 = 0;
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    iVar19 = FUN_415492c2(uVar11 << 3,&local_34);
    *param_1 = iVar19;
    if (local_34 == 0) {
      uVar26 = 0;
      do {
        if (uVar11 <= (uVar26 & 0xffff)) {
          return 0;
        }
        local_34 = FUN_4154a2fc(param_2,2);
        uVar27 = 0;
        if (local_34 != 0) goto LAB_41542ae6;
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        iVar20 = (uint)CONCAT11(*puVar23,puVar23[1]) + iVar17;
        FUN_4154a32c(param_2);
        if (iVar17 == iVar20) {
          iVar20 = *param_1;
          *(undefined2 *)(iVar20 + uVar26 * 8 + 4) = 0;
          *(undefined4 *)(iVar20 + uVar26 * 8) = 0;
        }
        else {
          uVar18 = FUN_4154a2e4(param_2);
          local_34 = FUN_4154a2e8(param_2,iVar20);
          if (local_34 != 0) goto LAB_41542ae6;
          iVar20 = FUN_4154a2e4(param_2);
          local_30 = FUN_4154a2fc(param_2,2);
          uVar29 = local_30;
          if (local_30 == 0) {
            puVar23 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar23 + 2;
            uVar10 = CONCAT11(*puVar23,puVar23[1]);
            *(ushort *)(iVar19 + 4 + uVar26 * 8) = uVar10;
            FUN_4154a32c(param_2);
            *(undefined4 *)(iVar19 + uVar26 * 8) = 0;
            piVar13 = (int *)FUN_415492c2((uint)uVar10 * 0xc,&local_30);
            uVar29 = local_30;
            *(int **)(iVar19 + uVar26 * 8) = piVar13;
            if (local_30 == 0) {
              local_70 = local_30;
              piVar28 = piVar13;
              while( true ) {
                if ((uint)uVar10 <= (local_70 & 0xffff)) break;
                local_30 = FUN_4154a2fc(param_2,2);
                if (local_30 != 0) {
LAB_41542930:
                  for (uVar29 = 0; (uVar29 & 0xffff) < (local_70 & 0xffff); uVar29 = uVar29 + 1) {
                    FUN_41540520(piVar13 + uVar29 * 3);
                  }
                  if (piVar13 != (int *)0x0) {
                    FUN_415492fe(piVar13);
                  }
                  uVar29 = local_30;
                  break;
                }
                puVar23 = *(undefined1 **)(param_2 + 4);
                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                uVar4 = *puVar23;
                uVar5 = puVar23[1];
                FUN_4154a32c(param_2);
                uVar14 = FUN_4154a2e4(param_2);
                local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar20);
                if (local_30 != 0) goto LAB_41542930;
                local_2c[0] = FUN_4154a2fc(param_2,4);
                if (local_2c[0] == 0) {
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  uVar7 = CONCAT11(*puVar23,puVar23[1]);
                  *(ushort *)(piVar28 + 2) = uVar7;
                  *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                  *(ushort *)((int)piVar28 + 10) = CONCAT11(puVar23[2],puVar23[3]);
                  if (*(ushort *)((int)param_1 + 0x1e) < uVar7) {
                    *(ushort *)((int)param_1 + 0x1e) = uVar7;
                  }
                  FUN_4154a32c(param_2);
                  *piVar28 = 0;
                  uVar16 = (uint)(ushort)((short)piVar28[2] - 1);
                  iVar30 = uVar16 << 1;
                  iVar15 = FUN_415492c2(iVar30,local_2c);
                  *piVar28 = iVar15;
                  if (local_2c[0] != 0) goto LAB_415429fe;
                  local_2c[0] = FUN_4154a2fc(param_2,iVar30);
                  uVar12 = 0;
                  if (local_2c[0] != 0) {
LAB_415429f4:
                    if (iVar15 != 0) {
                      FUN_415492fe(iVar15);
                    }
                    goto LAB_415429fe;
                  }
                  for (; (uVar12 & 0xffff) < uVar16; uVar12 = uVar12 + 1) {
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)(iVar15 + uVar12 * 2) = CONCAT11(*puVar23,puVar23[1]);
                  }
                  FUN_4154a32c(param_2);
                  uVar7 = *(ushort *)((int)piVar28 + 10);
                  piVar28[1] = 0;
                  iVar31 = (uint)uVar7 << 2;
                  iVar30 = FUN_415492c2(iVar31,local_2c);
                  piVar28[1] = iVar30;
                  if (local_2c[0] != 0) goto LAB_415429f4;
                  local_2c[0] = FUN_4154a2fc(param_2,iVar31);
                  if (local_2c[0] != 0) {
                    if (iVar30 != 0) {
                      FUN_415492fe(iVar30);
                    }
                    goto LAB_415429f4;
                  }
                  for (uVar16 = 0; (uVar16 & 0xffff) < (uint)uVar7; uVar16 = uVar16 + 1) {
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)(iVar30 + uVar16 * 4) = CONCAT11(*puVar23,puVar23[1]);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                    *(ushort *)(iVar30 + 2 + uVar16 * 4) = CONCAT11(puVar23[2],puVar23[3]);
                  }
                  FUN_4154a32c(param_2);
                  local_30 = 0;
                }
                else {
LAB_415429fe:
                  local_30 = local_2c[0];
                  if (local_2c[0] != 0) goto LAB_41542930;
                }
                local_30 = FUN_4154a2e8(param_2,uVar14);
                piVar28 = piVar28 + 3;
                local_70 = local_70 + 1;
              }
            }
          }
          local_34 = uVar29;
          if (uVar29 != 0) goto LAB_41542ae6;
          local_34 = FUN_4154a2e8(param_2,uVar18);
        }
        uVar26 = uVar26 + 1;
      } while( true );
    }
    goto LAB_4154283e;
  case 6:
    uVar11 = FUN_4154a2fc(param_2,2);
    if (uVar11 != 0) {
      return uVar11;
    }
    iVar17 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar17 + 2;
    *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(iVar17 + 1);
    FUN_4154a32c(param_2);
    cVar8 = (char)param_1[0xf];
    if (cVar8 == '\x02') {
      iVar17 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 != 0) {
        return local_34;
      }
      iVar17 = iVar17 + -2;
      puVar23 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
      uVar4 = *puVar23;
      uVar5 = puVar23[1];
      FUN_4154a32c(param_2);
      uVar18 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_41549be4(param_1 + 1,param_2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_4154a2e8(param_2,uVar18);
      local_34 = FUN_4154a2fc(param_2,8);
      if (local_34 == 0) {
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        uVar4 = *puVar23;
        uVar9 = puVar23[1];
        *(undefined1 **)(param_2 + 4) = puVar23 + 4;
        uVar5 = puVar23[2];
        uVar1 = puVar23[3];
        *(undefined1 **)(param_2 + 4) = puVar23 + 6;
        uVar2 = puVar23[4];
        uVar3 = puVar23[5];
        *(undefined1 **)(param_2 + 4) = puVar23 + 8;
        uVar11 = (uint)CONCAT11(puVar23[6],puVar23[7]);
        *(ushort *)(param_1 + 0xd) = CONCAT11(puVar23[6],puVar23[7]);
        FUN_4154a32c(param_2);
        local_34 = FUN_4154a008(param_1 + 4,0xffff,CONCAT11(uVar4,uVar9),iVar17,param_2);
        if (local_34 == 0) {
          local_34 = FUN_4154a008(param_1 + 7,uVar11,CONCAT11(uVar5,uVar1),iVar17,param_2);
          if (local_34 == 0) {
            local_34 = FUN_4154a008(param_1 + 10,0xffff,CONCAT11(uVar2,uVar3),iVar17,param_2);
            if (local_34 == 0) {
              *param_1 = 0;
              *(undefined2 *)((int)param_1 + 0x36) = 0;
              param_1[0xe] = 0;
              iVar19 = FUN_415492c2(uVar11 << 3,&local_34);
              *param_1 = iVar19;
              if (local_34 == 0) {
                uVar26 = 0;
                while( true ) {
                  if (uVar11 <= (uVar26 & 0xffff)) {
                    return 0;
                  }
                  local_34 = FUN_4154a2fc(param_2,2);
                  if (local_34 != 0) break;
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  iVar20 = (uint)CONCAT11(*puVar23,puVar23[1]) + iVar17;
                  FUN_4154a32c(param_2);
                  if (iVar17 != iVar20) {
                    uVar18 = FUN_4154a2e4(param_2);
                    local_34 = FUN_4154a2e8(param_2,iVar20);
                    if (local_34 == 0) {
                      iVar20 = FUN_4154a2e4(param_2);
                      local_30 = FUN_4154a2fc(param_2,2);
                      uVar27 = local_30;
                      if (local_30 == 0) {
                        puVar23 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                        uVar10 = CONCAT11(*puVar23,puVar23[1]);
                        *(ushort *)(iVar19 + 4 + uVar26 * 8) = uVar10;
                        FUN_4154a32c(param_2);
                        *(undefined4 *)(iVar19 + uVar26 * 8) = 0;
                        piVar13 = (int *)FUN_415492c2((uint)uVar10 * 0x18,&local_30);
                        uVar27 = local_30;
                        *(int **)(iVar19 + uVar26 * 8) = piVar13;
                        if (local_30 == 0) {
                          local_64 = local_30;
                          piVar28 = piVar13;
                          while( true ) {
                            if ((uint)uVar10 <= (local_64 & 0xffff)) break;
                            local_30 = FUN_4154a2fc(param_2,2);
                            if (local_30 != 0) {
LAB_415433bc:
                              for (uVar27 = 0; (uVar27 & 0xffff) < (local_64 & 0xffff);
                                  uVar27 = uVar27 + 1) {
                                FUN_415405c8(piVar13 + uVar27 * 6);
                              }
                              if (piVar13 != (int *)0x0) {
                                FUN_415492fe(piVar13);
                              }
                              uVar27 = local_30;
                              break;
                            }
                            puVar23 = *(undefined1 **)(param_2 + 4);
                            *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                            uVar4 = *puVar23;
                            uVar5 = puVar23[1];
                            FUN_4154a32c(param_2);
                            uVar14 = FUN_4154a2e4(param_2);
                            local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar20);
                            if (local_30 != 0) goto LAB_415433bc;
                            local_2c[0] = FUN_4154a2fc(param_2,2);
                            if (local_2c[0] == 0) {
                              puVar23 = *(undefined1 **)(param_2 + 4);
                              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                              *(ushort *)(piVar28 + 4) = CONCAT11(*puVar23,puVar23[1]);
                              FUN_4154a32c(param_2);
                              uVar29 = (uint)*(ushort *)(piVar28 + 4);
                              if (*(ushort *)((int)param_1 + 0x36) < uVar29) {
                                *(ushort *)((int)param_1 + 0x36) = *(ushort *)(piVar28 + 4);
                              }
                              *piVar28 = 0;
                              iVar15 = FUN_415492c2(uVar29 << 1,local_2c);
                              *piVar28 = iVar15;
                              if (local_2c[0] != 0) goto LAB_4154346c;
                              local_2c[0] = FUN_4154a2fc(param_2,uVar29 << 1);
                              uVar16 = 0;
                              if (local_2c[0] != 0) {
LAB_41543460:
                                if (iVar15 != 0) {
                                  FUN_415492fe(iVar15);
                                }
                                goto LAB_4154346c;
                              }
                              for (; (uVar16 & 0xffff) < uVar29; uVar16 = uVar16 + 1) {
                                puVar23 = *(undefined1 **)(param_2 + 4);
                                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                                *(ushort *)(iVar15 + uVar16 * 2) = CONCAT11(*puVar23,puVar23[1]);
                              }
                              FUN_4154a32c(param_2);
                              local_2c[0] = FUN_4154a2fc(param_2,2);
                              if (local_2c[0] != 0) goto LAB_41543460;
                              puVar23 = *(undefined1 **)(param_2 + 4);
                              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                              *(ushort *)((int)piVar28 + 0x12) = CONCAT11(*puVar23,puVar23[1]);
                              FUN_4154a32c(param_2);
                              uVar7 = *(ushort *)((int)piVar28 + 0x12);
                              if (*(ushort *)((int)param_1 + 0x3a) < uVar7) {
                                *(ushort *)((int)param_1 + 0x3a) = uVar7;
                              }
                              piVar28[1] = 0;
                              iVar31 = (uint)(ushort)(uVar7 - 1) << 1;
                              iVar30 = FUN_415492c2(iVar31,local_2c);
                              piVar28[1] = iVar30;
                              if (local_2c[0] != 0) goto LAB_41543460;
                              local_2c[0] = FUN_4154a2fc(param_2,iVar31);
                              uVar29 = 0;
                              if (local_2c[0] != 0) {
LAB_415434fc:
                                if (iVar30 != 0) {
                                  FUN_415492fe(iVar30);
                                }
                                goto LAB_41543460;
                              }
                              for (; (uVar29 & 0xffff) < (uint)(ushort)(uVar7 - 1);
                                  uVar29 = uVar29 + 1) {
                                puVar23 = *(undefined1 **)(param_2 + 4);
                                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                                *(ushort *)(iVar30 + uVar29 * 2) = CONCAT11(*puVar23,puVar23[1]);
                              }
                              FUN_4154a32c(param_2);
                              local_2c[0] = FUN_4154a2fc(param_2,2);
                              if (local_2c[0] != 0) goto LAB_415434fc;
                              puVar23 = *(undefined1 **)(param_2 + 4);
                              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                              *(ushort *)(piVar28 + 5) = CONCAT11(*puVar23,puVar23[1]);
                              FUN_4154a32c(param_2);
                              uVar29 = (uint)*(ushort *)(piVar28 + 5);
                              if (*(ushort *)(param_1 + 0xe) < uVar29) {
                                *(ushort *)(param_1 + 0xe) = *(ushort *)(piVar28 + 5);
                              }
                              piVar28[2] = 0;
                              puVar21 = (undefined2 *)FUN_415492c2(uVar29 * 2,local_2c);
                              piVar28[2] = (int)puVar21;
                              if (local_2c[0] != 0) goto LAB_415434fc;
                              local_2c[0] = FUN_4154a2fc(param_2,uVar29 * 2);
                              if (local_2c[0] != 0) {
LAB_41543632:
                                if (puVar21 != (undefined2 *)0x0) {
                                  FUN_415492fe(puVar21);
                                }
                                goto LAB_415434fc;
                              }
                              for (puVar22 = puVar21; puVar22 != puVar21 + uVar29;
                                  puVar22 = puVar22 + 1) {
                                puVar23 = *(undefined1 **)(param_2 + 4);
                                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                                *puVar22 = CONCAT11(*puVar23,puVar23[1]);
                              }
                              FUN_4154a32c(param_2);
                              local_2c[0] = FUN_4154a2fc(param_2,2);
                              if (local_2c[0] != 0) goto LAB_41543632;
                              puVar23 = *(undefined1 **)(param_2 + 4);
                              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                              *(ushort *)((int)piVar28 + 0x16) = CONCAT11(*puVar23,puVar23[1]);
                              FUN_4154a32c(param_2);
                              piVar28[3] = 0;
                              uVar7 = *(ushort *)((int)piVar28 + 0x16);
                              iVar24 = (uint)uVar7 << 2;
                              iVar31 = FUN_415492c2(iVar24,local_2c);
                              piVar28[3] = iVar31;
                              if (local_2c[0] != 0) goto LAB_41543632;
                              local_2c[0] = FUN_4154a2fc(param_2,iVar24);
                              if (local_2c[0] != 0) {
                                if (iVar31 != 0) {
                                  FUN_415492fe(iVar31);
                                }
                                goto LAB_41543632;
                              }
                              for (uVar29 = 0; (uVar29 & 0xffff) < (uint)uVar7; uVar29 = uVar29 + 1)
                              {
                                puVar23 = *(undefined1 **)(param_2 + 4);
                                *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                                *(ushort *)(iVar31 + uVar29 * 4) = CONCAT11(*puVar23,puVar23[1]);
                                *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                                *(ushort *)(iVar31 + 2 + uVar29 * 4) =
                                     CONCAT11(puVar23[2],puVar23[3]);
                              }
                              FUN_4154a32c(param_2);
                              local_30 = 0;
                            }
                            else {
LAB_4154346c:
                              local_30 = local_2c[0];
                              if (local_2c[0] != 0) goto LAB_415433bc;
                            }
                            local_30 = FUN_4154a2e8(param_2,uVar14);
                            piVar28 = piVar28 + 6;
                            local_64 = local_64 + 1;
                          }
                        }
                      }
                      local_34 = uVar27;
                      if (uVar27 == 0) {
                        local_34 = FUN_4154a2e8(param_2,uVar18);
                        goto LAB_41543370;
                      }
                    }
                    break;
                  }
                  iVar20 = *param_1;
                  *(undefined2 *)(iVar20 + uVar26 * 8 + 4) = 0;
                  *(undefined4 *)(iVar20 + uVar26 * 8) = 0;
LAB_41543370:
                  uVar26 = uVar26 + 1;
                }
                for (iVar17 = iVar19; iVar19 + uVar26 * 8 != iVar17; iVar17 = iVar17 + 8) {
                  FUN_415405fe(iVar17);
                }
                if (iVar19 != 0) {
                  FUN_415492fe(iVar19);
                }
              }
              FUN_4154a05e(param_1 + 10);
            }
            FUN_4154a05e(param_1 + 7);
          }
          FUN_4154a05e(param_1 + 4);
        }
      }
    }
    else {
      if (cVar8 == '\x03') {
        iVar17 = FUN_4154a2e4(param_2);
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        *(ushort *)(param_1 + 4) = CONCAT11(*puVar23,puVar23[1]);
        FUN_4154a32c(param_2);
        uVar10 = *(ushort *)(param_1 + 4);
        *param_1 = 0;
        iVar19 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
        *param_1 = iVar19;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
        iVar17 = iVar17 + -2;
        uVar11 = 0;
        while (uVar26 = uVar11 & 0xffff, uVar26 < uVar10) {
          local_2c[0] = FUN_4154a2fc(param_2,2);
          if (local_2c[0] != 0) goto LAB_4154386a;
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          uVar4 = *puVar23;
          uVar5 = puVar23[1];
          FUN_4154a32c(param_2);
          uVar18 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
          if (local_2c[0] != 0) goto LAB_4154386a;
          local_2c[0] = FUN_41549be4(uVar11 * 0xc + iVar19,param_2);
          uVar11 = uVar11 + 1;
          if (local_2c[0] != 0) goto LAB_4154386a;
          local_2c[0] = FUN_4154a2e8(param_2,uVar18);
        }
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] == 0) {
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          *(ushort *)((int)param_1 + 0x12) = CONCAT11(*puVar23,puVar23[1]);
          FUN_4154a32c(param_2);
          uVar10 = *(ushort *)((int)param_1 + 0x12);
          param_1[1] = 0;
          iVar20 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
          param_1[1] = iVar20;
          if (local_2c[0] == 0) {
            uVar11 = 0;
            while (uVar27 = uVar11 & 0xffff, uVar27 < uVar10) {
              local_2c[0] = FUN_4154a2fc(param_2,2);
              if (local_2c[0] != 0) goto LAB_41543856;
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              uVar4 = *puVar23;
              uVar5 = puVar23[1];
              FUN_4154a32c(param_2);
              uVar18 = FUN_4154a2e4(param_2);
              local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
              if (local_2c[0] != 0) goto LAB_41543856;
              local_2c[0] = FUN_41549be4(uVar11 * 0xc + iVar20,param_2);
              uVar11 = uVar11 + 1;
              if (local_2c[0] != 0) goto LAB_41543856;
              local_2c[0] = FUN_4154a2e8(param_2,uVar18);
            }
            local_2c[0] = FUN_4154a2fc(param_2,2);
            if (local_2c[0] == 0) {
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              *(ushort *)(param_1 + 5) = CONCAT11(*puVar23,puVar23[1]);
              FUN_4154a32c(param_2);
              uVar10 = *(ushort *)(param_1 + 5);
              param_1[2] = 0;
              iVar15 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
              param_1[2] = iVar15;
              if (local_2c[0] == 0) {
                local_80 = local_2c[0];
                while (uVar11 = local_80 & 0xffff, uVar11 < uVar10) {
                  local_2c[0] = FUN_4154a2fc(param_2,2);
                  if (local_2c[0] != 0) goto LAB_41543840;
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  uVar4 = *puVar23;
                  uVar5 = puVar23[1];
                  FUN_4154a32c(param_2);
                  uVar18 = FUN_4154a2e4(param_2);
                  local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
                  if (local_2c[0] != 0) goto LAB_41543840;
                  local_2c[0] = FUN_41549be4(local_80 * 0xc + iVar15,param_2);
                  local_80 = local_80 + 1;
                  if (local_2c[0] != 0) goto LAB_41543840;
                  local_2c[0] = FUN_4154a2e8(param_2,uVar18);
                }
                local_2c[0] = FUN_4154a2fc(param_2,2);
                if (local_2c[0] == 0) {
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  *(ushort *)((int)param_1 + 0x16) = CONCAT11(*puVar23,puVar23[1]);
                  FUN_4154a32c(param_2);
                  uVar10 = *(ushort *)((int)param_1 + 0x16);
                  param_1[3] = 0;
                  iVar30 = (uint)uVar10 << 2;
                  iVar17 = FUN_415492c2(iVar30,local_2c);
                  param_1[3] = iVar17;
                  if (local_2c[0] == 0) {
                    local_2c[0] = FUN_4154a2fc(param_2,iVar30);
                    if (local_2c[0] == 0) {
                      for (uVar11 = 0; (uVar11 & 0xffff) < (uint)uVar10; uVar11 = uVar11 + 1) {
                        puVar23 = *(undefined1 **)(param_2 + 4);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                        *(ushort *)(iVar17 + uVar11 * 4) = CONCAT11(*puVar23,puVar23[1]);
                        *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                        *(ushort *)(iVar17 + 2 + uVar11 * 4) = CONCAT11(puVar23[2],puVar23[3]);
                      }
                      goto LAB_41542c64;
                    }
                    if (iVar17 != 0) {
                      FUN_415492fe(iVar17);
                    }
                  }
                }
LAB_41543840:
                for (uVar29 = 0; (uVar29 & 0xffff) < uVar11; uVar29 = uVar29 + 1) {
                  FUN_41549d64(uVar29 * 0xc + iVar15);
                }
                if (iVar15 != 0) {
                  FUN_415492fe(iVar15);
                }
              }
            }
LAB_41543856:
            for (uVar11 = 0; (uVar11 & 0xffff) < uVar27; uVar11 = uVar11 + 1) {
              FUN_41549d64(uVar11 * 0xc + iVar20);
            }
            if (iVar20 != 0) {
              FUN_415492fe(iVar20);
            }
          }
        }
LAB_4154386a:
        for (uVar11 = 0; (uVar11 & 0xffff) < uVar26; uVar11 = uVar11 + 1) {
          FUN_41549d64(uVar11 * 0xc + iVar19);
        }
        if (iVar19 == 0) {
          return local_2c[0];
        }
        goto LAB_41542bcc;
      }
      uVar11 = local_2c[0];
      if (cVar8 != '\x01') goto switchD_4154205c_caseD_7;
      iVar17 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 != 0) {
        return local_34;
      }
      puVar23 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
      uVar4 = *puVar23;
      uVar5 = puVar23[1];
      FUN_4154a32c(param_2);
      uVar18 = FUN_4154a2e4(param_2);
      local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17 + -2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_41549be4(param_1 + 1,param_2);
      if (local_34 != 0) {
        return local_34;
      }
      local_34 = FUN_4154a2e8(param_2,uVar18);
      local_34 = FUN_4154a2fc(param_2,2);
      if (local_34 == 0) {
        puVar23 = *(undefined1 **)(param_2 + 4);
        *(undefined1 **)(param_2 + 4) = puVar23 + 2;
        uVar10 = CONCAT11(*puVar23,puVar23[1]);
        *(ushort *)(param_1 + 4) = uVar10;
        FUN_4154a32c(param_2);
        *param_1 = 0;
        iVar19 = FUN_415492c2((uint)uVar10 << 3,&local_34);
        *param_1 = iVar19;
        if (local_34 == 0) {
          local_80 = local_34;
          while( true ) {
            uVar11 = local_80 & 0xffff;
            if (uVar10 <= uVar11) {
              return 0;
            }
            local_34 = FUN_4154a2fc(param_2,2);
            uVar26 = 0;
            if (local_34 != 0) break;
            puVar23 = *(undefined1 **)(param_2 + 4);
            *(undefined1 **)(param_2 + 4) = puVar23 + 2;
            uVar4 = *puVar23;
            uVar5 = puVar23[1];
            FUN_4154a32c(param_2);
            uVar18 = FUN_4154a2e4(param_2);
            local_34 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17 + -2);
            if (local_34 != 0) break;
            iVar20 = FUN_4154a2e4(param_2);
            local_30 = FUN_4154a2fc(param_2,2);
            uVar27 = local_30;
            if (local_30 == 0) {
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              uVar7 = CONCAT11(*puVar23,puVar23[1]);
              *(ushort *)(iVar19 + 4 + local_80 * 8) = uVar7;
              FUN_4154a32c(param_2);
              *(undefined4 *)(iVar19 + local_80 * 8) = 0;
              piVar13 = (int *)FUN_415492c2((uint)uVar7 * 0x18,&local_30);
              uVar27 = local_30;
              *(int **)(iVar19 + local_80 * 8) = piVar13;
              if (local_30 == 0) {
                local_6c = local_30;
                piVar28 = piVar13;
                while( true ) {
                  if ((uint)uVar7 <= (local_6c & 0xffff)) break;
                  local_30 = FUN_4154a2fc(param_2,2);
                  if (local_30 != 0) {
LAB_41542e7a:
                    for (uVar27 = 0; (uVar27 & 0xffff) < (local_6c & 0xffff); uVar27 = uVar27 + 1) {
                      FUN_41540568(piVar13 + uVar27 * 6);
                    }
                    if (piVar13 != (int *)0x0) {
                      FUN_415492fe(piVar13);
                    }
                    uVar27 = local_30;
                    break;
                  }
                  puVar23 = *(undefined1 **)(param_2 + 4);
                  *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                  uVar4 = *puVar23;
                  uVar5 = puVar23[1];
                  FUN_4154a32c(param_2);
                  uVar14 = FUN_4154a2e4(param_2);
                  local_30 = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar20);
                  if (local_30 != 0) goto LAB_41542e7a;
                  local_2c[0] = FUN_4154a2fc(param_2,2);
                  if (local_2c[0] == 0) {
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)(piVar28 + 4) = CONCAT11(*puVar23,puVar23[1]);
                    FUN_4154a32c(param_2);
                    uVar6 = *(ushort *)(piVar28 + 4);
                    *piVar28 = 0;
                    iVar30 = (uint)uVar6 << 1;
                    iVar15 = FUN_415492c2(iVar30,local_2c);
                    *piVar28 = iVar15;
                    if (local_2c[0] != 0) goto LAB_41542f26;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar30);
                    uVar29 = 0;
                    if (local_2c[0] != 0) {
LAB_41542f1a:
                      if (iVar15 != 0) {
                        FUN_415492fe(iVar15);
                      }
                      goto LAB_41542f26;
                    }
                    for (; (uVar29 & 0xffff) < (uint)uVar6; uVar29 = uVar29 + 1) {
                      puVar23 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                      *(ushort *)(iVar15 + uVar29 * 2) = CONCAT11(*puVar23,puVar23[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_41542f1a;
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)((int)piVar28 + 0x12) = CONCAT11(*puVar23,puVar23[1]);
                    FUN_4154a32c(param_2);
                    piVar28[1] = 0;
                    uVar29 = (uint)(ushort)(*(short *)((int)piVar28 + 0x12) - 1);
                    iVar31 = uVar29 << 1;
                    iVar30 = FUN_415492c2(iVar31,local_2c);
                    piVar28[1] = iVar30;
                    if (local_2c[0] != 0) goto LAB_41542f1a;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar31);
                    uVar16 = 0;
                    if (local_2c[0] != 0) {
LAB_41542fb2:
                      if (iVar30 != 0) {
                        FUN_415492fe(iVar30);
                      }
                      goto LAB_41542f1a;
                    }
                    for (; (uVar16 & 0xffff) < uVar29; uVar16 = uVar16 + 1) {
                      puVar23 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                      *(ushort *)(iVar30 + uVar16 * 2) = CONCAT11(*puVar23,puVar23[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_41542fb2;
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)(piVar28 + 5) = CONCAT11(*puVar23,puVar23[1]);
                    FUN_4154a32c(param_2);
                    uVar6 = *(ushort *)(piVar28 + 5);
                    piVar28[2] = 0;
                    iVar24 = (uint)uVar6 << 1;
                    iVar31 = FUN_415492c2(iVar24,local_2c);
                    piVar28[2] = iVar31;
                    if (local_2c[0] != 0) goto LAB_41542fb2;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar24);
                    uVar29 = 0;
                    if (local_2c[0] != 0) {
LAB_4154303a:
                      if (iVar31 != 0) {
                        FUN_415492fe(iVar31);
                      }
                      goto LAB_41542fb2;
                    }
                    for (; (uVar29 & 0xffff) < (uint)uVar6; uVar29 = uVar29 + 1) {
                      puVar23 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                      *(ushort *)(iVar31 + uVar29 * 2) = CONCAT11(*puVar23,puVar23[1]);
                    }
                    FUN_4154a32c(param_2);
                    local_2c[0] = FUN_4154a2fc(param_2,2);
                    if (local_2c[0] != 0) goto LAB_4154303a;
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *(ushort *)((int)piVar28 + 0x16) = CONCAT11(*puVar23,puVar23[1]);
                    FUN_4154a32c(param_2);
                    piVar28[3] = 0;
                    uVar6 = *(ushort *)((int)piVar28 + 0x16);
                    iVar25 = (uint)uVar6 << 2;
                    iVar24 = FUN_415492c2(iVar25,local_2c);
                    piVar28[3] = iVar24;
                    if (local_2c[0] != 0) goto LAB_4154303a;
                    local_2c[0] = FUN_4154a2fc(param_2,iVar25);
                    if (local_2c[0] != 0) {
                      if (iVar24 != 0) {
                        FUN_415492fe(iVar24);
                      }
                      goto LAB_4154303a;
                    }
                    for (uVar29 = 0; (uVar29 & 0xffff) < (uint)uVar6; uVar29 = uVar29 + 1) {
                      puVar23 = *(undefined1 **)(param_2 + 4);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                      *(ushort *)(iVar24 + uVar29 * 4) = CONCAT11(*puVar23,puVar23[1]);
                      *(undefined1 **)(param_2 + 4) = puVar23 + 4;
                      *(ushort *)(iVar24 + 2 + uVar29 * 4) = CONCAT11(puVar23[2],puVar23[3]);
                    }
                    FUN_4154a32c(param_2);
                    local_30 = 0;
                  }
                  else {
LAB_41542f26:
                    local_30 = local_2c[0];
                    if (local_2c[0] != 0) goto LAB_41542e7a;
                  }
                  local_30 = FUN_4154a2e8(param_2,uVar14);
                  piVar28 = piVar28 + 6;
                  local_6c = local_6c + 1;
                }
              }
            }
            local_80 = local_80 + 1;
            local_34 = uVar27;
            if (uVar27 != 0) break;
            local_34 = FUN_4154a2e8(param_2,uVar18);
          }
          for (; (uVar26 & 0xffff) < uVar11; uVar26 = uVar26 + 1) {
            FUN_4154059e(iVar19 + uVar26 * 8);
          }
          if (iVar19 != 0) {
            FUN_415492fe(iVar19);
          }
        }
      }
    }
    goto LAB_41542732;
  default:
switchD_4154205c_caseD_7:
    local_2c[0] = uVar11;
    uVar11 = FUN_41549306(0x157f);
    return uVar11;
  case 8:
    iVar17 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2fc(param_2,2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    puVar23 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
    uVar4 = *puVar23;
    uVar5 = puVar23[1];
    *(short *)(param_1 + 6) = CONCAT11(uVar4,uVar5);
    uVar11 = 0;
    if (CONCAT11(uVar4,uVar5) != 1) goto switchD_4154205c_caseD_7;
    FUN_4154a32c(param_2);
    local_2c[0] = FUN_4154a2fc(param_2,2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    puVar23 = *(undefined1 **)(param_2 + 4);
    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
    uVar4 = *puVar23;
    uVar5 = puVar23[1];
    FUN_4154a32c(param_2);
    uVar18 = FUN_4154a2e4(param_2);
    local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    piVar13 = param_1 + 3;
    local_2c[0] = FUN_41549be4(piVar13,param_2);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    local_2c[0] = FUN_4154a2e8(param_2,uVar18);
    local_2c[0] = FUN_4154a2fc(param_2,2);
    if (local_2c[0] == 0) {
      puVar23 = *(undefined1 **)(param_2 + 4);
      *(undefined1 **)(param_2 + 4) = puVar23 + 2;
      *(ushort *)((int)param_1 + 0x1a) = CONCAT11(*puVar23,puVar23[1]);
      FUN_4154a32c(param_2);
      uVar10 = *(ushort *)((int)param_1 + 0x1a);
      param_1[2] = 0;
      iVar19 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
      param_1[2] = iVar19;
      if (local_2c[0] == 0) {
        uVar11 = 0;
        while (uVar26 = uVar11 & 0xffff, uVar26 < uVar10) {
          local_2c[0] = FUN_4154a2fc(param_2,2);
          if (local_2c[0] != 0) goto LAB_41543ccc;
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          uVar4 = *puVar23;
          uVar5 = puVar23[1];
          FUN_4154a32c(param_2);
          uVar18 = FUN_4154a2e4(param_2);
          local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
          if (local_2c[0] != 0) goto LAB_41543ccc;
          local_2c[0] = FUN_41549be4(uVar11 * 0xc + iVar19,param_2);
          uVar11 = uVar11 + 1;
          if (local_2c[0] != 0) goto LAB_41543ccc;
          local_2c[0] = FUN_4154a2e8(param_2,uVar18);
        }
        local_2c[0] = FUN_4154a2fc(param_2,2);
        if (local_2c[0] == 0) {
          puVar23 = *(undefined1 **)(param_2 + 4);
          *(undefined1 **)(param_2 + 4) = puVar23 + 2;
          *(ushort *)(param_1 + 7) = CONCAT11(*puVar23,puVar23[1]);
          FUN_4154a32c(param_2);
          uVar10 = *(ushort *)(param_1 + 7);
          *param_1 = 0;
          iVar20 = FUN_415492c2((uint)uVar10 * 0xc,local_2c);
          *param_1 = iVar20;
          if (local_2c[0] == 0) {
            uVar11 = 0;
            while (uVar27 = uVar11 & 0xffff, uVar27 < uVar10) {
              local_2c[0] = FUN_4154a2fc(param_2,2);
              if (local_2c[0] != 0) goto LAB_41543cb8;
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              uVar4 = *puVar23;
              uVar5 = puVar23[1];
              FUN_4154a32c(param_2);
              uVar18 = FUN_4154a2e4(param_2);
              local_2c[0] = FUN_4154a2e8(param_2,(uint)CONCAT11(uVar4,uVar5) + iVar17);
              if (local_2c[0] != 0) goto LAB_41543cb8;
              local_2c[0] = FUN_41549be4(uVar11 * 0xc + iVar20,param_2);
              uVar11 = uVar11 + 1;
              if (local_2c[0] != 0) goto LAB_41543cb8;
              local_2c[0] = FUN_4154a2e8(param_2,uVar18);
            }
            local_2c[0] = FUN_4154a2fc(param_2,2);
            if (local_2c[0] == 0) {
              puVar23 = *(undefined1 **)(param_2 + 4);
              *(undefined1 **)(param_2 + 4) = puVar23 + 2;
              *(ushort *)((int)param_1 + 0x1e) = CONCAT11(*puVar23,puVar23[1]);
              FUN_4154a32c(param_2);
              uVar10 = *(ushort *)((int)param_1 + 0x1e);
              param_1[1] = 0;
              iVar17 = (uint)uVar10 * 2;
              puVar21 = (undefined2 *)FUN_415492c2(iVar17,local_2c);
              param_1[1] = (int)puVar21;
              if (local_2c[0] == 0) {
                local_2c[0] = FUN_4154a2fc(param_2,iVar17);
                if (local_2c[0] == 0) {
                  puVar22 = puVar21 + uVar10;
                  for (; puVar21 != puVar22; puVar21 = puVar21 + 1) {
                    puVar23 = *(undefined1 **)(param_2 + 4);
                    *(undefined1 **)(param_2 + 4) = puVar23 + 2;
                    *puVar21 = CONCAT11(*puVar23,puVar23[1]);
                  }
                  goto LAB_41542122;
                }
                if (puVar21 != (undefined2 *)0x0) {
                  FUN_415492fe(puVar21);
                }
              }
            }
LAB_41543cb8:
            for (uVar11 = 0; (uVar11 & 0xffff) < uVar27; uVar11 = uVar11 + 1) {
              FUN_41549d64(uVar11 * 0xc + iVar20);
            }
            if (iVar20 != 0) {
              FUN_415492fe(iVar20);
            }
          }
        }
LAB_41543ccc:
        for (uVar11 = 0; (uVar11 & 0xffff) < uVar26; uVar11 = uVar11 + 1) {
          FUN_41549d64(uVar11 * 0xc + iVar19);
        }
        if (iVar19 != 0) {
          FUN_415492fe(iVar19);
        }
      }
    }
  }
  FUN_41549d64(piVar13);
  return local_2c[0];
LAB_41542ae6:
  for (; (uVar27 & 0xffff) < (uVar26 & 0xffff); uVar27 = uVar27 + 1) {
    FUN_4154053e(iVar19 + uVar27 * 8);
  }
  if (iVar19 != 0) {
    FUN_415492fe(iVar19);
  }
LAB_4154283e:
  FUN_4154a05e(param_1 + 4);
LAB_41542732:
  FUN_41549d64(param_1 + 1);
  return local_34;
}
