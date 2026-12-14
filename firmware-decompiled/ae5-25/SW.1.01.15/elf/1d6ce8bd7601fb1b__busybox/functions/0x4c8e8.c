// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004c884、SBORROW4、CARRY4、FUN_0008f5cc、FUN_0009d060，使用字符串 "arithmetic syntax error"，并访问全局量 LAB_0004c8fc，根据条件分支处理。
// 名称：FUN_0004c8e8
// 地址：0x4c8e8
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0004c8e8(int param_1,uint param_2,ulonglong *param_3,undefined4 *param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r2;
  char cVar8;
  int iVar9;
  int extraout_r3;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  int iVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined1 auStack_44 [32];

  puVar15 = (ulonglong *)*param_4;
  if (puVar15 == param_3) {
LAB_0004c8fc:
    pcVar13 = "arithmetic syntax error";
  }
  else {
    puVar14 = puVar15 + -3;
    pcVar13 = (char *)FUN_0004c884(param_1,puVar14);
    if (pcVar13 != (char *)0x0) {
      return pcVar13;
    }
    puVar1 = puVar15 + -3;
    uVar11 = (uint)*puVar1;
    uVar12 = *(uint *)((int)puVar15 + -0x14);
    uVar4 = *puVar1;
    uVar2 = *puVar1;
    if (param_2 == 0x11) {
      uVar3 = CONCAT44(-uVar12 - (uint)(uVar11 != 0),-uVar11);
    }
    else {
      if (param_2 == 0x30) {
        if (uVar11 == 0 && uVar12 == 0) {
          bVar10 = 1;
        }
        else {
          bVar10 = 0;
        }
        goto LAB_0004c972;
      }
      if (param_2 == 0x10) {
        uVar3 = CONCAT44(~uVar12,~uVar11);
      }
      else if (param_2 - 0x12 < 2) {
        uVar3 = CONCAT44(uVar12 + (0xfffffffe < uVar11),uVar11 + 1);
      }
      else if (param_2 - 0x32 < 2) {
        uVar3 = CONCAT44((uVar12 - 1) + (uint)(uVar11 != 0),uVar11 - 1);
      }
      else {
        uVar3 = *puVar1;
        if (param_2 != 0x31) {
          if (param_3 == puVar14) goto LAB_0004c8fc;
          *param_4 = puVar14;
          cVar8 = (char)puVar15[-1];
          if (param_2 == 4) {
            cVar8 = cVar8 == '\0';
          }
          if (cVar8 != '\0') {
LAB_0004c9c0:
            return "malformed ?: operator";
          }
          puVar14 = puVar15 + -6;
          if ((param_2 != 2) &&
             (pcVar13 = (char *)FUN_0004c884(param_1,puVar14), pcVar13 != (char *)0x0)) {
            return pcVar13;
          }
          puVar1 = puVar15 + -6;
          uVar5 = (uint)*puVar1;
          uVar6 = *(uint *)((int)puVar15 + -0x2c);
          uVar18 = *puVar1;
          if (param_2 == 4) {
            uVar3 = uVar4;
            if (uVar5 == 0 && uVar6 == 0) {
              uVar3 = puVar15[-2];
            }
          }
          else {
            if (param_2 == 0x24) {
              if (param_3 == puVar14) goto LAB_0004c9c0;
              *(undefined1 *)(puVar15 + -4) = 0x24;
              *(uint *)(puVar15 + -5) = uVar11;
              *(uint *)((int)puVar15 + -0x24) = uVar12;
              uVar18 = *puVar1;
              goto LAB_0004c9ea;
            }
            if ((param_2 == 7) || (param_2 == 0x42)) {
              uVar3 = CONCAT44(uVar12 | uVar6,uVar11 | uVar5);
            }
            else {
              if (param_2 == 5) {
                bVar17 = uVar11 == 0;
                if ((uVar5 != 0 || !bVar17) || (uVar6 != 0 || uVar12 != 0)) {
                  uVar11 = 1;
                }
                bVar10 = (byte)uVar11;
                if ((uVar5 == 0 && bVar17) && (uVar6 == 0 && uVar12 == 0)) {
                  bVar10 = 0;
                }
                goto LAB_0004c972;
              }
              if ((param_2 == 9) || (param_2 == 0x22)) {
                uVar3 = CONCAT44(uVar12 & uVar6,uVar11 & uVar5);
              }
              else if ((param_2 == 8) || (param_2 == 0x62)) {
                uVar3 = CONCAT44(uVar12 ^ uVar6,uVar11 ^ uVar5);
              }
              else if (param_2 == 6) {
                if (uVar5 == 0 && uVar6 == 0) {
                  uVar11 = 0;
                }
                else if (uVar11 == 0 && uVar12 == 0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = 1;
                }
                uVar3 = (ulonglong)uVar11;
              }
              else {
                if (param_2 == 10) {
                  bVar10 = uVar12 == uVar6 && uVar11 == uVar5;
                }
                else if (param_2 == 0x2a) {
                  bVar10 = uVar12 != uVar6 || uVar11 != uVar5;
                }
                else {
                  if (param_2 != 0x4b) {
                    if ((param_2 == 0x2c) || (param_2 == 0xe2)) {
                      uVar12 = uVar11 - 0x20;
                      bVar17 = -1 < (int)uVar12;
                      if (bVar17) {
                        uVar12 = (int)uVar6 >> (uVar12 & 0xff);
                      }
                      uVar5 = uVar5 >> (uVar11 & 0xff) | uVar6 << (0x20 - uVar11 & 0xff);
                      if (bVar17) {
                        uVar5 = uVar5 | uVar12;
                      }
                      uVar18 = CONCAT44((int)uVar6 >> (uVar11 & 0xff),uVar5);
                    }
                    else {
                      if ((param_2 != 0xc) && (param_2 != 0xc2)) {
                        if (param_2 == 0x2b) {
                          bVar17 = SBORROW4(uVar12,uVar6) !=
                                   SBORROW4(uVar12 - uVar6,(uint)(uVar11 < uVar5));
                          iVar9 = (uVar12 - uVar6) - (uint)(uVar11 < uVar5);
                        }
                        else {
                          if (param_2 != 0xb) {
                            if (param_2 == 0x6b) {
                              bVar17 = SBORROW4(uVar12,uVar6) !=
                                       SBORROW4(uVar12 - uVar6,(uint)(uVar11 < uVar5));
                              iVar9 = (uVar12 - uVar6) - (uint)(uVar11 < uVar5);
                              goto LAB_0004ca90;
                            }
                            if ((param_2 == 0xe) || (param_2 == 3)) {
                              uVar3 = CONCAT44((int)((ulonglong)uVar11 * (ulonglong)uVar5 >> 0x20) +
                                               uVar5 * uVar12 + uVar11 * uVar6,
                                               (int)((ulonglong)uVar11 * (ulonglong)uVar5));
                            }
                            else if ((param_2 == 0xd) || (param_2 == 0x82)) {
                              uVar3 = CONCAT44(uVar12 + uVar6 + (uint)CARRY4(uVar11,uVar5),
                                               uVar11 + uVar5);
                            }
                            else if ((param_2 == 0x2d) || (param_2 == 0xa2)) {
                              uVar3 = CONCAT44((uVar6 - uVar12) - (uint)(uVar5 < uVar11),
                                               uVar5 - uVar11);
                            }
                            else {
                              uVar3 = uVar2;
                              if (1 < param_2 - 1) {
                                if (param_2 == 0x2f) {
                                  if ((int)uVar12 < 0) {
                                    return "exponent less than 0";
                                  }
                                  uVar7 = 1;
                                  iVar9 = 0;
                                  while( true ) {
                                    bVar17 = uVar11 != 0;
                                    uVar11 = uVar11 - 1;
                                    uVar12 = (uVar12 - 1) + (uint)bVar17;
                                    if (uVar12 == 0xffffffff && uVar11 == 0xffffffff) break;
                                    iVar16 = uVar7 * uVar6;
                                    uVar2 = (ulonglong)uVar7;
                                    uVar7 = (uint)(uVar2 * uVar5);
                                    iVar9 = (int)(uVar2 * uVar5 >> 0x20) + uVar5 * iVar9 + iVar16;
                                  }
                                }
                                else {
                                  if (uVar11 == 0 && uVar12 == 0) {
                                    return "divide by zero";
                                  }
                                  if ((param_2 == 0x2e) || (param_2 == 0x23)) {
                                    if (uVar12 == 0xffffffff && uVar11 == 0xffffffff) {
LAB_0004cbea:
                                      if (uVar6 * 2 + (uint)CARRY4(uVar5,uVar5) == 0 &&
                                          (uVar5 & 0x7fffffff) == 0) {
                                        uVar11 = 1;
                                        uVar12 = 0;
                                      }
                                      else {
                                        uVar11 = 0xffffffff;
                                        uVar12 = 0xffffffff;
                                      }
                                      if ((param_2 != 0x2e) && (param_2 != 0x23)) goto LAB_0004cbaa;
                                    }
                                    uVar18 = FUN_0008f5cc(uVar5,uVar6,uVar11,uVar12);
                                    goto LAB_0004c9ea;
                                  }
                                  if ((param_2 != 0x4e) && (param_2 != 0x43)) goto LAB_0004c9ea;
                                  if (uVar12 == 0xffffffff && uVar11 == 0xffffffff)
                                  goto LAB_0004cbea;
LAB_0004cbaa:
                                  FUN_0008f5cc(uVar5,uVar6,uVar11,uVar12);
                                  uVar7 = extraout_r2;
                                  iVar9 = extraout_r3;
                                }
                                uVar3 = CONCAT44(iVar9,uVar7);
                              }
                            }
                            goto LAB_0004c922;
                          }
                          bVar17 = SBORROW4(uVar6,uVar12) !=
                                   SBORROW4(uVar6 - uVar12,(uint)(uVar5 < uVar11));
                          iVar9 = (uVar6 - uVar12) - (uint)(uVar5 < uVar11);
                        }
                        bVar10 = iVar9 < 0 != bVar17;
                        goto LAB_0004c972;
                      }
                      uVar18 = CONCAT44(uVar6 << (uVar11 & 0xff) | uVar5 << (uVar11 - 0x20 & 0xff) |
                                        uVar5 >> (0x20 - uVar11 & 0xff),uVar5 << (uVar11 & 0xff));
                    }
LAB_0004c9ea:
                    uVar3 = uVar18;
                    goto LAB_0004c922;
                  }
                  bVar17 = SBORROW4(uVar6,uVar12) != SBORROW4(uVar6 - uVar12,(uint)(uVar5 < uVar11))
                  ;
                  iVar9 = (uVar6 - uVar12) - (uint)(uVar5 < uVar11);
LAB_0004ca90:
                  bVar10 = iVar9 < 0 == bVar17;
                }
LAB_0004c972:
                uVar3 = (ulonglong)bVar10;
              }
            }
          }
        }
      }
    }
LAB_0004c922:
    if ((param_2 & 0xe) == 2) {
      if (*(int *)((int)puVar14 + 0x14) == 0) goto LAB_0004c8fc;
      FUN_0009d060(auStack_44,&DAT_000c6db8,(int)uVar3,(int)(uVar3 >> 0x20));
      (**(code **)(param_1 + 8))(*(undefined4 *)((int)puVar14 + 0x14),auStack_44);
      if (param_2 == 0x13) {
        uVar3 = uVar3 - 1;
      }
      else if (param_2 == 0x33) {
        uVar3 = uVar3 + 1;
      }
    }
    *puVar14 = uVar3;
    *(undefined4 *)((int)puVar14 + 0x14) = 0;
    pcVar13 = (char *)0x0;
  }
  return pcVar13;
}
