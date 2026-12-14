// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f4a28、FUN_000fba68、FUN_000f4d04、__asan_cplus_demangle_type、FUN_000fa1a4，使用字符串 "st"，并访问全局量 LAB_000fa5d8，按多分支选择处理路径。
// 名称：FUN_000fa4e4
// 地址：0xfa4e4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000fa4e4(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char **ppcVar16;
  undefined4 uVar17;
  int local_34;
  char *local_2c [2];

  pbVar11 = *(byte **)(param_1 + 0xc);
  local_2c[0] = (char *)0x0;
  if (*pbVar11 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar11 + 1;
    pcVar4 = (char *)FUN_000f4a28(param_1,0x2e,0);
    return pcVar4;
  }
  ppcVar16 = local_2c;
  do {
    uVar17 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar13 = (uint)*pbVar11;
    if (uVar13 == 0x4c) {
      iVar14 = FUN_000fba68(param_1);
LAB_000fa5d8:
      *(undefined4 *)(param_1 + 0x30) = uVar17;
      if (iVar14 == 0) {
        return (char *)0x0;
      }
    }
    else {
      if (uVar13 == 0x54) {
        iVar14 = FUN_000f4d04(param_1);
        goto LAB_000fa5d8;
      }
      if (uVar13 == 0x73) {
        if (pbVar11[1] == 0x72) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = __asan_cplus_demangle_type(param_1);
          uVar5 = FUN_000fa1a4(param_1);
          if (**(char **)(param_1 + 0xc) == 'I') {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar6 = FUN_000fb04c(param_1);
            uVar5 = FUN_000f4a28(param_1,4,uVar5,uVar6);
          }
          iVar14 = FUN_000f4a28(param_1,1,uVar7,uVar5);
        }
        else {
          if (pbVar11[1] != 0x70) goto LAB_000fa534;
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = FUN_000faa34(param_1);
          iVar14 = FUN_000f4a28(param_1,0x4b,uVar7,0);
        }
        goto LAB_000fa5d8;
      }
      if (uVar13 == 0x66) {
        if (pbVar11[1] != 0x70) goto LAB_000fa534;
        *(byte **)(param_1 + 0xc) = pbVar11 + 2;
        if (pbVar11[2] == 0x54) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 3;
          iVar10 = 0;
        }
        else {
          uVar13 = FUN_000f4cd0(param_1);
          if ((~uVar13 & 0x7fffffff) == 0) goto switchD_000fa73c_default;
          iVar10 = uVar13 + 1;
        }
        iVar15 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar15) goto switchD_000fa73c_default;
        iVar9 = *(int *)(param_1 + 0x10);
        iVar14 = iVar9 + iVar15 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar15 + 1;
        *(undefined4 *)(iVar9 + iVar15 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar10;
      }
      else {
        if (9 < uVar13 - 0x30) {
          if (uVar13 == 0x6f) {
            if (pbVar11[1] == 0x6e) {
              *(byte **)(param_1 + 0xc) = pbVar11 + 2;
              iVar14 = FUN_000fa1a4(param_1);
              goto joined_r0x000fa600;
            }
          }
          else if ((uVar13 == 0x74 || uVar13 == 0x69) && (pbVar11[1] == 0x6c)) {
            *(byte **)(param_1 + 0xc) = pbVar11 + 2;
            if (uVar13 == 0x74) {
              uVar7 = __asan_cplus_demangle_type(param_1);
              bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 1);
            }
            else {
              uVar7 = 0;
              bVar1 = pbVar11[3];
            }
            if (bVar1 == 0) goto LAB_000fa602;
            uVar5 = FUN_000fa4e4(param_1,0x45);
            iVar14 = FUN_000f4a28(param_1,0x31,uVar7,uVar5);
            goto LAB_000fa5d8;
          }
LAB_000fa534:
          piVar3 = (int *)FUN_000fa08c(param_1);
          if (piVar3 == (int *)0x0) goto LAB_000fa602;
          iVar14 = *piVar3;
          if (iVar14 == 0x32) {
            pcVar4 = *(char **)piVar3[2];
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((undefined4 *)piVar3[2])[2] + -2;
            iVar14 = __asan_internal_strcmp(pcVar4,"st");
            if (iVar14 == 0) {
              uVar7 = __asan_cplus_demangle_type(param_1);
            }
            else {
              iVar14 = *piVar3;
              if (iVar14 == 0x33) goto LAB_000fa74c;
              if (iVar14 != 0x34) {
                if (iVar14 != 0x32) goto switchD_000fa73c_default;
                iVar10 = *(int *)(piVar3[2] + 0xc);
                goto LAB_000fa736;
              }
              if (pcVar4 == (char *)0x0) goto LAB_000fa92a;
              cVar8 = *pcVar4;
              if (cVar8 == 'm' || cVar8 == 'p') goto LAB_000fa898;
LAB_000fa85a:
              if (**(char **)(param_1 + 0xc) == '_') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar7 = FUN_000fa4e4(param_1,0x45);
              }
              else {
LAB_000fa864:
                bVar2 = false;
LAB_000fa868:
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_001161f8);
                if (iVar14 == 0) {
                  uVar7 = FUN_000fb04c(param_1);
                }
                else {
                  uVar7 = FUN_000faa34(param_1);
                }
                if (bVar2) {
                  uVar7 = FUN_000f4a28(param_1,0x39,uVar7);
                }
              }
            }
          }
          else {
            if (iVar14 == 0x33) {
              pcVar4 = (char *)0x0;
LAB_000fa74c:
              iVar10 = piVar3[2];
              iVar14 = 0x33;
LAB_000fa736:
              switch(iVar10) {
              case 0:
                iVar14 = FUN_000f4a28(param_1,0x36,piVar3,0);
                goto LAB_000fa5d8;
              case 1:
                if (pcVar4 == (char *)0x0) goto LAB_000fa932;
                cVar8 = *pcVar4;
                if ((cVar8 == 'p') || (cVar8 == 'm')) {
LAB_000fa898:
                  if (pcVar4[1] == cVar8) {
                    if (**(char **)(param_1 + 0xc) != '_') {
                      bVar2 = true;
                      goto LAB_000fa868;
                    }
                    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                  }
                  if (iVar14 == 0x34) goto LAB_000fa85a;
                  goto LAB_000fa864;
                }
                bVar2 = false;
                goto LAB_000fa868;
              case 2:
                goto switchD_000fa73c_caseD_2;
              case 3:
                if (pcVar4 == (char *)0x0) goto LAB_000fa9a8;
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00116148);
                if (iVar14 == 0) {
                  uVar7 = FUN_000faa34(param_1);
LAB_000fa9d0:
                  uVar5 = FUN_000faa34(param_1);
                  local_34 = FUN_000faa34(param_1);
                  if (local_34 == 0) {
LAB_000fa7c6:
                    *(undefined4 *)(param_1 + 0x30) = uVar17;
                    return (char *)0x0;
                  }
                }
                else {
                  if (*pcVar4 == 'f') {
                    uVar7 = FUN_000fa08c(param_1);
                    goto LAB_000fa9d0;
                  }
                  if ((*pcVar4 != 'n') || (pcVar4[1] != 'w' && pcVar4[1] != 'a'))
                  goto switchD_000fa73c_default;
                  local_34 = 0;
                  uVar7 = FUN_000fa4e4(param_1,0x5f);
                  uVar5 = __asan_cplus_demangle_type(param_1);
                  pcVar4 = *(char **)(param_1 + 0xc);
                  cVar8 = *pcVar4;
                  if (cVar8 == 'E') {
                    *(char **)(param_1 + 0xc) = pcVar4 + 1;
                  }
                  else if (cVar8 == 'p') {
                    if (pcVar4[1] != 'i') goto switchD_000fa73c_default;
                    *(char **)(param_1 + 0xc) = pcVar4 + 2;
                    local_34 = FUN_000fa4e4(param_1,0x45);
                  }
                  else {
                    if (cVar8 != 'i') {
switchD_000fa73c_default:
                      *(undefined4 *)(param_1 + 0x30) = uVar17;
                      return (char *)0x0;
                    }
                    if (pcVar4[1] != 'l') goto LAB_000fa7c6;
                    local_34 = FUN_000faa34(param_1);
                  }
                }
                uVar5 = FUN_000f4a28(param_1,0x3c,uVar5,local_34);
                uVar7 = FUN_000f4a28(param_1,0x3b,uVar7,uVar5);
                iVar14 = FUN_000f4a28(param_1,0x3a,piVar3,uVar7);
                goto LAB_000fa5d8;
              default:
                goto switchD_000fa73c_default;
              }
            }
            if (iVar14 != 0x34) goto switchD_000fa73c_default;
LAB_000fa92a:
            if (**(char **)(param_1 + 0xc) == '_') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar7 = FUN_000fa4e4(param_1,0x45);
            }
            else {
LAB_000fa932:
              uVar7 = FUN_000faa34(param_1);
            }
          }
          iVar14 = FUN_000f4a28(param_1,0x37,piVar3,uVar7);
          goto LAB_000fa5d8;
        }
        iVar14 = FUN_000fa1a4(param_1);
joined_r0x000fa600:
        if (iVar14 == 0) {
LAB_000fa602:
          *(undefined4 *)(param_1 + 0x30) = uVar17;
          return (char *)0x0;
        }
        if (**(char **)(param_1 + 0xc) == 'I') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar7 = FUN_000fb04c(param_1);
          iVar14 = FUN_000f4a28(param_1,4,iVar14,uVar7);
          goto LAB_000fa5d8;
        }
      }
      *(undefined4 *)(param_1 + 0x30) = uVar17;
    }
    pcVar4 = (char *)FUN_000f4a28(param_1,0x2e,iVar14,0);
    *ppcVar16 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      return (char *)0x0;
    }
    pbVar11 = *(byte **)(param_1 + 0xc);
    ppcVar16 = (char **)(pcVar4 + 0xc);
    if (*pbVar11 == param_2) {
      *(byte **)(param_1 + 0xc) = pbVar11 + 1;
      return local_2c[0];
    }
  } while( true );
switchD_000fa73c_caseD_2:
  if (pcVar4 == (char *)0x0) {
LAB_000fa9a8:
    *(undefined4 *)(param_1 + 0x30) = uVar17;
    return pcVar4;
  }
  if ((*(byte **)piVar3[2])[1] == 99) {
    uVar12 = (uint)**(byte **)piVar3[2];
    uVar13 = uVar12 - 0x72;
    if (1 < uVar13) {
      uVar13 = uVar12 - 99;
    }
    if (1 < uVar13) goto LAB_000fa7e0;
    local_34 = __asan_cplus_demangle_type(param_1);
  }
  else {
LAB_000fa7e0:
    if (*pcVar4 == 'f') {
      local_34 = FUN_000fa08c(param_1);
    }
    else {
      local_34 = FUN_000faa34(param_1);
    }
  }
  iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00116140);
  if (iVar14 == 0) {
    uVar7 = FUN_000fa4e4(param_1,0x45);
  }
  else {
    iVar14 = __asan_internal_strcmp(pcVar4,&DAT_001162b8);
    if ((iVar14 == 0) || (iVar14 = __asan_internal_strcmp(pcVar4,"pt"), iVar14 == 0)) {
      uVar7 = FUN_000fa1a4(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_000fb04c(param_1);
        uVar7 = FUN_000f4a28(param_1,4,uVar7,uVar5);
      }
    }
    else {
      uVar7 = FUN_000faa34(param_1);
    }
  }
  uVar7 = FUN_000f4a28(param_1,0x39,local_34,uVar7);
  iVar14 = FUN_000f4a28(param_1,0x38,piVar3,uVar7);
  goto LAB_000fa5d8;
}
