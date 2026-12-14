// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_0008603c、FUN_0009bd78、FUN_00099db6、FUN_0008b6e8，操作全局量 LAB_00089534、LAB_0008959a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00089498
// 地址：0x89498
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00089498(int *param_1,char *param_2,uint param_3)

{
  byte *pbVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_6c;
  int local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 *puStack_48;
  int local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  int local_34;
  uint local_30;
  uint local_2c;

  puVar3 = (undefined4 *)FUN_000859b8(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0xc;
  }
  iVar4 = FUN_000859b8(0x800);
  puVar3[4] = iVar4;
  if (iVar4 == 0) {
    FUN_0008603c(puVar3);
    return (undefined4 *)0xc;
  }
  *puVar3 = 0x200;
  puVar3[1] = 0xfa000;
  puVar3[2] = 0x80;
  puVar3[3] = 0;
  iVar4 = FUN_0009bd78(0,0);
  if (iVar4 == 0) {
    FUN_00099db6(puVar3);
    return (undefined4 *)0xc;
  }
  FUN_0008b6e8(&local_4c,0,0x24);
  local_30 = 0xffffffff;
  local_4c = iVar4;
  puStack_48 = puVar3;
  local_3c = param_2;
  local_2c = param_3;
  puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0);
  if (puVar5 == (undefined4 *)0x0) {
    uVar11 = param_3 & 1;
    local_80 = 1;
    uVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
LAB_00089534:
    cVar2 = *param_2;
    if (uVar11 != 0) {
      if (cVar2 != '(') {
        if ((cVar2 != ')') || (iVar19 == 0)) goto LAB_0008959a;
LAB_00089636:
        local_44 = FUN_00099ed2(local_4c,0xffffffff,0xffffffff);
        pcVar6 = param_2;
        if (local_44 != 0) goto LAB_000895aa;
        goto LAB_0008964a;
      }
LAB_00089544:
      puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,iVar20);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,uVar18);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,local_80);
          if (puVar5 == (undefined4 *)0x0) {
            if (uVar11 == 0) {
              local_3c = param_2 + 2;
            }
            else {
              local_3c = param_2 + 1;
            }
            iVar19 = iVar19 + 1;
            iVar20 = 0;
            local_80 = local_80 + 1;
            goto LAB_00089586;
          }
        }
      }
      goto LAB_0008964c;
    }
    if (cVar2 == '\\') {
      if (param_2[1] == '(') goto LAB_00089544;
      if (param_2[1] == ')') goto LAB_00089636;
    }
LAB_0008959a:
    puVar5 = (undefined4 *)FUN_00089194(&local_4c,param_2);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0008964c;
    pcVar6 = local_40;
LAB_000895aa:
    while( true ) {
      cVar2 = *pcVar6;
      param_2 = pcVar6;
      if (cVar2 == '\\') break;
      if (cVar2 == '*') {
        if (uVar11 == 0) goto LAB_0008966a;
      }
      else if ((uVar11 == 0) || (((cVar2 != '+' && (cVar2 != '?')) && (cVar2 != '{'))))
      goto LAB_0008967a;
LAB_000895c8:
      param_2 = pcVar6 + 1;
      cVar2 = *pcVar6;
      if (cVar2 == '{') {
        local_54 = (undefined4 *)0xffffffff;
        if ((byte)pcVar6[1] - 0x30 < 10) {
          param_2 = (char *)FUN_0009a1cc(param_2,&local_54);
        }
        if (*param_2 == ',') {
          pcVar6 = param_2 + 1;
          local_50 = (undefined4 *)0xffffffff;
          pbVar1 = (byte *)(param_2 + 1);
          param_2 = pcVar6;
          if (*pbVar1 - 0x30 < 10) {
            param_2 = (char *)FUN_0009a1cc(pcVar6,&local_50);
          }
        }
        else {
          local_50 = local_54;
        }
        if (((((int)local_54 <= (int)local_50) || ((int)local_50 < 0)) && ((int)local_50 < 0x100))
           && (local_54 < (undefined4 *)0x100)) {
          if (uVar11 == 0) {
            if (*param_2 != '\\') goto LAB_0008962a;
            param_2 = param_2 + 1;
          }
          if (*param_2 == '}') {
            param_2 = param_2 + 1;
            puVar5 = local_54;
            puVar12 = local_50;
            goto LAB_000896de;
          }
        }
LAB_0008962a:
        puVar5 = (undefined4 *)0xa;
        goto LAB_0008964c;
      }
      puVar5 = (undefined4 *)(uint)(cVar2 == '+');
      if (cVar2 == '?') {
        puVar12 = (undefined4 *)0x1;
      }
      else {
        puVar12 = (undefined4 *)0xffffffff;
      }
LAB_000896de:
      if (puVar12 == (undefined4 *)0x0) {
        local_44 = FUN_00099ed2(local_4c,0xffffffff,0xffffffff);
      }
      else {
        local_44 = FUN_00099e90(local_4c,local_44,puVar5,puVar12,0);
      }
      if (local_44 == 0) goto LAB_0008964a;
LAB_000896f6:
      pcVar6 = param_2;
    }
    if ((uVar11 == 0) && (((cVar2 = pcVar6[1], cVar2 == '+' || (cVar2 == '?')) || (cVar2 == '{'))))
    {
      pcVar6 = pcVar6 + 1;
LAB_0008966a:
      if ((pcVar6 != local_3c + 1) || (param_2 = pcVar6, pcVar6[-1] != '^')) goto LAB_000895c8;
    }
LAB_0008967a:
    uVar18 = FUN_0009abe6(local_4c,uVar18,local_44);
    cVar2 = *param_2;
    if (uVar11 == 0) {
      if (cVar2 == '\\') {
        if ((param_2[1] != ')') && (param_2[1] != '|')) goto LAB_00089534;
      }
      else {
LAB_00089718:
        if (cVar2 != '\0') goto LAB_00089534;
      }
    }
    else if (cVar2 != '|') {
      if (cVar2 != ')') goto LAB_00089718;
      if (iVar19 == 0) goto LAB_00089534;
    }
    iVar20 = FUN_0009abaa(local_4c,iVar20,uVar18);
    if (cVar2 == '\\') {
      if (param_2[1] == '|') {
        local_3c = param_2 + 2;
        goto LAB_00089586;
      }
      if (iVar19 != 0) {
        param_2 = param_2 + 2;
        goto LAB_0008972a;
      }
    }
    else {
      if (cVar2 == '|') {
        local_3c = param_2 + 1;
LAB_00089586:
        uVar18 = 0;
        param_2 = local_3c;
        goto LAB_00089534;
      }
      if (cVar2 == ')') {
        param_2 = param_2 + 1;
      }
LAB_0008972a:
      iVar19 = iVar19 + -1;
      uVar18 = FUN_00099d8e(puVar3);
      iVar7 = iVar20;
      if (-1 < *(int *)(iVar20 + 0xc)) {
        iVar7 = FUN_00099ed2(local_4c,0xffffffff,0xffffffff);
        if ((iVar7 == 0) || (iVar7 = FUN_0009abe6(local_4c,iVar7,iVar20), iVar7 == 0))
        goto LAB_0008964a;
        *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar20 + 0x10);
      }
      *(undefined4 *)(iVar7 + 0xc) = uVar18;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
      local_44 = iVar7;
      if (cVar2 == '\0') {
        if (iVar19 == -1) {
          local_38 = local_80;
          *param_1 = local_80 + -1;
          if (local_80 + -1 < (int)local_30) {
            puVar5 = (undefined4 *)0x6;
          }
          else {
            piVar16 = (int *)FUN_00085e10(1,0x44);
            if (piVar16 != (int *)0x0) {
              piVar16[0xf] = ~local_30 >> 0x1f;
              piVar16[0x10] = 0;
              piVar16[7] = local_38;
              if (((int)local_30 < 0) && ((int)(param_3 << 0x1c) < 0)) {
                local_6c = 0;
              }
              else {
                puVar5 = (undefined4 *)FUN_0009a21c(0,puVar3,iVar7,piVar16);
                if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
                if (piVar16[10] < 1) {
                  local_6c = 0;
                }
                else {
                  local_6c = FUN_000859b8((piVar16[10] + 1) * 4);
                  iVar19 = 0;
                  if (local_6c == 0) goto LAB_00089cea;
                  piVar16[8] = local_6c;
                  FUN_0008b6e8(local_6c,0xffffffff,(piVar16[10] + 1) * 4);
                }
                iVar20 = FUN_00085e10(piVar16[10] * 2 + 1,4);
                piVar16[9] = iVar20;
                iVar19 = 0;
                if (iVar20 == 0) goto LAB_00089cea;
                iVar20 = FUN_00085e10(local_38,0xc);
                iVar19 = 0;
                if (iVar20 == 0) goto LAB_00089cea;
                piVar16[4] = iVar20;
                puVar5 = (undefined4 *)FUN_0009a21c(iVar4,puVar3,iVar7,piVar16);
                if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
              }
              iVar19 = puVar3[3];
              local_5c = 0;
              local_58 = 0;
              puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,iVar7);
              if ((puVar5 != (undefined4 *)0x0) ||
                 (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0), puVar5 != (undefined4 *)0x0))
              goto LAB_00089832;
              local_7c = 0;
              local_84 = 0;
              goto LAB_0008988e;
            }
LAB_0008964a:
            puVar5 = (undefined4 *)0xc;
          }
          goto LAB_0008964c;
        }
      }
      else if (iVar19 != -1) {
        uVar18 = FUN_00099d9c(puVar3);
        iVar20 = FUN_00099d9c(puVar3);
        goto LAB_000896f6;
      }
    }
    puVar5 = (undefined4 *)0x8;
  }
LAB_0008964c:
  piVar16 = (int *)0x0;
  iVar20 = 0;
  iVar19 = 0;
  goto LAB_00089fb0;
LAB_0008988e:
  do {
    while( true ) {
      if ((int)puVar3[3] <= iVar19) {
        puVar5 = (undefined4 *)0x0;
        goto LAB_0008991a;
      }
      uVar18 = FUN_00099d8e(puVar3);
      uVar21 = FUN_00099d9c(puVar3,uVar18);
      iVar20 = (int)((ulonglong)uVar21 >> 0x20);
      puVar12 = (undefined4 *)uVar21;
      if (iVar20 == 0) break;
      if (iVar20 == 1) {
        puVar15 = (undefined4 *)puVar12[1];
        iVar20 = FUN_00099d8e(puVar3);
        local_5c = iVar20;
        if ((1 < (int)puVar15[1]) || (1 < (int)puVar15[2])) {
          local_54 = (undefined4 *)0x0;
          iVar13 = 0;
          puVar10 = (undefined4 *)0x0;
          local_78 = iVar20;
          while (local_80 = puVar15[1], iVar13 < local_80) {
            iVar13 = iVar13 + 1;
            local_78 = local_5c;
            if (iVar13 < local_80) {
              uVar18 = 1;
            }
            else {
              uVar18 = 2;
            }
            puVar5 = (undefined4 *)
                     FUN_0009ac20(iVar4,puVar3,*puVar15,uVar18,&local_5c,local_6c,&local_50,
                                  &local_58);
            if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
            puVar5 = local_50;
            if (puVar10 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)FUN_0009abe6(iVar4,puVar10);
            }
            if (puVar5 == (undefined4 *)0x0) goto LAB_00089bdc;
            puVar10 = puVar5;
          }
          if (puVar15[2] == -1) {
            local_78 = local_5c;
            puVar5 = (undefined4 *)
                     FUN_0009ac20(iVar4,puVar3,*puVar15,0,&local_5c,0,&local_54,&local_58);
            if (puVar5 == (undefined4 *)0x0) {
              local_54 = (undefined4 *)FUN_00099e90(iVar4,local_54,0,0xffffffff,0);
              if (local_54 != (undefined4 *)0x0) goto LAB_00089b1e;
LAB_00089bdc:
              puVar5 = (undefined4 *)0xc;
            }
            goto LAB_00089832;
          }
          for (; local_80 < (int)puVar15[2]; local_80 = local_80 + 1) {
            local_78 = local_5c;
            puVar5 = (undefined4 *)
                     FUN_0009ac20(iVar4,puVar3,*puVar15,0,&local_5c,0,&local_50,&local_58);
            if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
            if (local_54 == (undefined4 *)0x0) {
              local_54 = local_50;
            }
            else {
              local_54 = (undefined4 *)FUN_0009abe6(iVar4);
            }
            if (((local_54 == (undefined4 *)0x0) ||
                (iVar13 = FUN_00099ed2(iVar4,0xffffffff,0xffffffff), iVar13 == 0)) ||
               (local_54 = (undefined4 *)FUN_0009abaa(iVar4,iVar13,local_54),
               local_54 == (undefined4 *)0x0)) goto LAB_00089bdc;
          }
LAB_00089b1e:
          local_5c = local_78;
          puVar5 = local_54;
          if (puVar10 == (undefined4 *)0x0) {
LAB_00089b3a:
            puVar10 = puVar5;
            if (puVar10 == (undefined4 *)0x0) goto LAB_00089bdc;
          }
          else if (local_54 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)FUN_0009abe6(iVar4,puVar10);
            goto LAB_00089b3a;
          }
          puVar12[1] = puVar10[1];
          *puVar12 = *puVar10;
        }
        local_84 = local_84 + (local_5c - iVar20);
        local_7c = local_7c + -1;
        if (local_7c == 0) {
          local_5c = local_84;
        }
      }
    }
    switch(*puVar12) {
    case 0:
      piVar17 = (int *)puVar12[1];
      if ((-1 < *piVar17) || (*piVar17 == -4)) {
        iVar20 = piVar17[2] + local_5c;
        piVar17[2] = iVar20;
        if (local_58 < iVar20) {
          local_58 = iVar20;
        }
      }
      break;
    case 1:
    case 3:
      puVar12 = (undefined4 *)puVar12[1];
      puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,puVar12[1]);
      if (((puVar5 != (undefined4 *)0x0) ||
          (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0), puVar5 != (undefined4 *)0x0)) ||
         (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,*puVar12), puVar5 != (undefined4 *)0x0))
      goto LAB_0008991a;
      puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0008991a;
      break;
    case 2:
      goto switchD_000898bc_caseD_2;
    }
  } while( true );
switchD_000898bc_caseD_2:
  puVar15 = (undefined4 *)puVar12[1];
  puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,local_5c);
  if ((((puVar5 != (undefined4 *)0x0) ||
       (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,puVar12), puVar5 != (undefined4 *)0x0)) ||
      (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,1), puVar5 != (undefined4 *)0x0)) ||
     ((puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,*puVar15), puVar5 != (undefined4 *)0x0 ||
      (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0), puVar5 != (undefined4 *)0x0))))
  goto LAB_0008991a;
  if ((1 < (int)puVar15[1]) || (1 < (int)puVar15[2])) {
    local_5c = 0;
  }
  local_7c = local_7c + 1;
  goto LAB_0008988e;
LAB_00089e62:
  puVar5 = (undefined4 *)0xc;
  goto LAB_00089832;
LAB_00089cea:
  iVar20 = iVar19;
LAB_00089fae:
  puVar5 = (undefined4 *)0xc;
  goto LAB_00089fb0;
LAB_0008991a:
  local_34 = local_84 + local_34;
  if (local_34 < local_58) {
    local_34 = local_58;
  }
  if (puVar5 == (undefined4 *)0x0) {
    local_34 = local_34 + 1;
    iVar19 = FUN_00099ed2(iVar4,0,0);
    iVar20 = 0;
    if (iVar19 == 0) {
      iVar19 = 0;
    }
    else {
      iVar7 = FUN_0009abe6(iVar4,iVar7,iVar19);
      if (iVar7 != 0) {
        iVar20 = puVar3[3];
        puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,iVar7);
        if ((puVar5 == (undefined4 *)0x0) &&
           (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0), puVar5 == (undefined4 *)0x0)) {
switchD_00089c60_default:
          do {
            if ((int)puVar3[3] <= iVar20) {
              iVar19 = FUN_000859b8(local_34 << 2);
              if (iVar19 != 0) {
                iVar20 = FUN_000859b8(local_34 << 2);
                if (iVar20 != 0) {
                  for (iVar13 = 0; iVar13 < local_34; iVar13 = iVar13 + 1) {
                    *(undefined4 *)(iVar19 + iVar13 * 4) = 0;
                  }
                  FUN_0009ab3c(iVar7,0,iVar19);
                  local_84 = 0;
                  for (iVar13 = 0; iVar13 < local_34; iVar13 = iVar13 + 1) {
                    *(int *)(iVar20 + iVar13 * 4) = local_84;
                    iVar8 = *(int *)(iVar19 + iVar13 * 4);
                    *(undefined4 *)(iVar19 + iVar13 * 4) = 0;
                    local_84 = local_84 + iVar8 + 1;
                  }
                  iVar13 = FUN_00085e10(local_84 + 1,0x20);
                  if (iVar13 != 0) {
                    *piVar16 = iVar13;
                    piVar16[1] = local_84;
                    puVar5 = (undefined4 *)FUN_0009ab3c(iVar7,iVar13,iVar19,iVar20);
                    if (puVar5 != (undefined4 *)0x0) goto LAB_00089fb0;
                    piVar16[5] = 0;
                    iVar8 = 0;
                    do {
                      iVar14 = iVar8 * 0x20;
                      iVar8 = iVar8 + 1;
                    } while (-1 < *(int *)(*(int *)(iVar7 + 0x18) + iVar14));
                    iVar8 = FUN_00085e10(iVar8,0x20);
                    if (iVar8 != 0) {
                      piVar16[2] = iVar8;
                      piVar17 = *(int **)(iVar7 + 0x18);
                      do {
                        iVar14 = *piVar17;
                        if (iVar14 < 0) {
                          *(undefined4 *)(iVar8 + 8) = 0;
                          piVar16[1] = local_84;
                          piVar16[3] = iVar13 + *(int *)(iVar20 + **(int **)(iVar7 + 0x1c) * 4) *
                                                0x20;
                          piVar16[0xd] = local_34;
                          piVar16[0xe] = param_3;
                          FUN_0009bd9e(iVar4);
                          FUN_00099db6(puVar3);
                          FUN_0008603c(iVar19);
                          FUN_0008603c(iVar20);
                          param_1[1] = (int)piVar16;
                          return (undefined4 *)0x0;
                        }
                        *(int *)(iVar8 + 8) = iVar13 + *(int *)(iVar20 + iVar14 * 4) * 0x20;
                        *(int *)(iVar8 + 0xc) = iVar14;
                        *(undefined4 *)(iVar8 + 0x10) = 0;
                        if (piVar17[3] != 0) {
                          iVar14 = 0;
                          do {
                            iVar9 = iVar14 * 4;
                            iVar14 = iVar14 + 1;
                          } while (-1 < *(int *)(piVar17[3] + iVar9));
                          iVar9 = FUN_000859b8(iVar14 * 4);
                          *(int *)(iVar8 + 0x10) = iVar9;
                          if (iVar9 == 0) break;
                          FUN_0009d99a(iVar9,piVar17[3],iVar14 * 4);
                        }
                        *(int *)(iVar8 + 0x14) = piVar17[4];
                        iVar8 = iVar8 + 0x20;
                        piVar17 = piVar17 + 8;
                      } while( true );
                    }
                  }
                }
                goto LAB_00089fae;
              }
              goto LAB_00089cea;
            }
            uVar18 = FUN_00099d8e(puVar3);
            uVar21 = FUN_00099d9c(puVar3,uVar18);
            uVar18 = (undefined4)((ulonglong)uVar21 >> 0x20);
            puVar12 = (undefined4 *)uVar21;
            switch(uVar18) {
            case 0:
              switch(*puVar12) {
              case 0:
                piVar17 = (int *)puVar12[1];
                iVar19 = *piVar17;
                if (iVar19 == -4) {
                  puVar12[2] = 0;
                  iVar13 = FUN_0009a008(iVar4,piVar17[2],0,0x10ffff,0,0,0xffffffff);
                  puVar12[6] = iVar13;
                  iVar19 = 0;
                  if (iVar13 == 0) goto LAB_00089cea;
                  iVar14 = piVar17[1];
                  iVar8 = 0;
                  iVar9 = 0x10ffff;
                  iVar19 = 0;
                  iVar13 = 0;
                }
                else {
                  if (iVar19 < 0) {
                    puVar12[2] = 1;
                    iVar13 = FUN_00099fe6(iVar4);
                    puVar12[6] = iVar13;
                    iVar19 = 0;
                    if (iVar13 != 0) {
                      iVar13 = FUN_00099fe6(iVar4);
                      goto LAB_00089cde;
                    }
                    goto LAB_00089cea;
                  }
                  puVar12[2] = 0;
                  iVar13 = FUN_0009a008(iVar4,piVar17[2],iVar19,piVar17[1],0,0,0xffffffff);
                  puVar12[6] = iVar13;
                  iVar19 = 0;
                  if (iVar13 == 0) goto LAB_00089cea;
                  iVar14 = -1;
                  iVar19 = piVar17[4];
                  iVar13 = piVar17[3];
                  iVar8 = *piVar17;
                  iVar9 = piVar17[1];
                }
                iVar13 = FUN_0009a008(iVar4,piVar17[2],iVar8,iVar9,iVar13,iVar19,iVar14);
                goto LAB_00089cde;
              case 1:
                puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,puVar12);
                if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
                uVar18 = 2;
                break;
              case 2:
                puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,puVar12);
                if (puVar5 == (undefined4 *)0x0) {
                  uVar18 = 3;
                  goto LAB_00089d5a;
                }
                goto LAB_00089832;
              case 3:
                puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,puVar12);
                if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
                uVar18 = 1;
                break;
              default:
                goto switchD_00089c60_default;
              }
              puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,uVar18);
              if ((puVar5 != (undefined4 *)0x0) ||
                 (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,*(undefined4 *)(puVar12[1] + 4)),
                 puVar5 != (undefined4 *)0x0)) goto LAB_00089832;
              uVar18 = 0;
LAB_00089d5a:
              puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,uVar18);
              if (((puVar5 != (undefined4 *)0x0) ||
                  (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,*(undefined4 *)puVar12[1]),
                  puVar5 != (undefined4 *)0x0)) ||
                 (puVar5 = (undefined4 *)thunk_FUN_00099dca(puVar3,0), puVar5 != (undefined4 *)0x0))
              goto LAB_00089832;
              break;
            case 1:
              piVar17 = (int *)puVar12[1];
              iVar19 = *piVar17;
              iVar13 = piVar17[1];
              if ((*(int *)(iVar19 + 8) == 0) && (uVar18 = 0, *(int *)(iVar13 + 8) != 0)) {
                uVar18 = 1;
              }
              puVar12[2] = uVar18;
              iVar13 = FUN_0009a040(iVar4,*(undefined4 *)(iVar19 + 0x18),
                                    *(undefined4 *)(iVar13 + 0x18),0,0);
              puVar12[6] = iVar13;
              iVar19 = 0;
              if (iVar13 == 0) goto LAB_00089cea;
              iVar13 = FUN_0009a040(iVar4,*(undefined4 *)(*piVar17 + 0x1c),
                                    *(undefined4 *)(piVar17[1] + 0x1c),0,0);
LAB_00089cde:
              puVar12[7] = iVar13;
              iVar19 = 0;
              if (iVar13 == 0) goto LAB_00089cea;
              break;
            case 2:
              piVar17 = (int *)puVar12[1];
              iVar19 = *piVar17;
              uVar18 = 0;
              if ((*(int *)(iVar19 + 8) != 0) && (uVar18 = 0, *(int *)(piVar17[1] + 8) != 0)) {
                uVar18 = 1;
              }
              puVar12[2] = uVar18;
              if (*(int *)(iVar19 + 8) != 0) {
                puVar5 = (undefined4 *)FUN_00088dbc(puVar3,iVar19,0,0,&local_54);
                if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
                puVar15 = (undefined4 *)FUN_000859b8(((int)local_54 + 1) * 4);
                if (puVar15 != (undefined4 *)0x0) {
                  *puVar15 = 0xffffffff;
                  local_50 = puVar5;
                  puVar5 = (undefined4 *)FUN_00088dbc(puVar3,*piVar17,puVar15,&local_50,0);
                  if (puVar5 != (undefined4 *)0x0) {
LAB_00089e80:
                    FUN_0008603c(puVar15);
                    goto LAB_00089832;
                  }
                  uVar18 = FUN_0009a040(iVar4,*(undefined4 *)(piVar17[1] + 0x18),
                                        *(undefined4 *)(*piVar17 + 0x18),puVar15,local_50);
                  puVar12[6] = uVar18;
                  FUN_0008603c(puVar15);
                  if (puVar12[6] != 0) goto LAB_00089eae;
                }
                goto LAB_00089e62;
              }
              puVar12[6] = *(undefined4 *)(iVar19 + 0x18);
LAB_00089eae:
              iVar19 = piVar17[1];
              if (*(int *)(iVar19 + 8) == 0) {
                uVar18 = *(undefined4 *)(iVar19 + 0x1c);
                goto LAB_00089e18;
              }
              puVar5 = (undefined4 *)FUN_00088dbc(puVar3,iVar19,0,0,&local_54);
              if (puVar5 != (undefined4 *)0x0) goto LAB_00089832;
              puVar15 = (undefined4 *)FUN_000859b8(((int)local_54 + 1) * 4);
              if (puVar15 == (undefined4 *)0x0) goto LAB_00089e62;
              *puVar15 = 0xffffffff;
              local_50 = puVar5;
              puVar5 = (undefined4 *)FUN_00088dbc(puVar3,piVar17[1],puVar15,&local_50,0);
              if (puVar5 != (undefined4 *)0x0) goto LAB_00089e80;
              uVar18 = FUN_0009a040(iVar4,*(undefined4 *)(*piVar17 + 0x1c),
                                    *(undefined4 *)(piVar17[1] + 0x1c),puVar15,local_50);
              puVar12[7] = uVar18;
              FUN_0008603c(puVar15);
              if (puVar12[7] == 0) goto LAB_00089e62;
              break;
            case 3:
              iVar19 = *(int *)puVar12[1];
              if (((int *)puVar12[1])[1] == 0) {
                uVar18 = 1;
              }
              else {
                uVar18 = 0;
                if (*(int *)(iVar19 + 8) != 0) {
                  uVar18 = 1;
                }
              }
              puVar12[2] = uVar18;
              puVar12[6] = *(undefined4 *)(iVar19 + 0x18);
              uVar18 = *(undefined4 *)(iVar19 + 0x1c);
LAB_00089e18:
              puVar12[7] = uVar18;
            }
          } while( true );
        }
        goto LAB_00089832;
      }
      iVar19 = 0;
    }
    goto LAB_00089fae;
  }
LAB_00089832:
  iVar20 = 0;
  iVar19 = 0;
LAB_00089fb0:
  FUN_0009bd9e(iVar4);
  FUN_00099db6(puVar3);
  if (iVar19 != 0) {
    FUN_0008603c(iVar19);
  }
  if (iVar20 != 0) {
    FUN_0008603c(iVar20);
  }
  param_1[1] = (int)piVar16;
  FUN_0009ade6(param_1);
  return puVar5;
}
