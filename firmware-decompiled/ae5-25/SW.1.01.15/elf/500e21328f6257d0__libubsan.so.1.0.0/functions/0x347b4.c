// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000357e8、FUN_0002ea84、__asan_cplus_demangle_type、FUN_00033f24、FUN_00034dcc，使用字符串 "st"，并访问全局量 LAB_000347d8，按多分支选择处理路径。
// 名称：FUN_000347b4
// 地址：0x347b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000347b4(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;

  pbVar9 = *(byte **)(param_1 + 0xc);
  uVar11 = (uint)*pbVar9;
  if (uVar11 == 0x4c) {
    iVar2 = FUN_000357e8();
    return iVar2;
  }
  if (uVar11 == 0x54) {
    iVar2 = FUN_0002ea84();
    return iVar2;
  }
  if (uVar11 == 0x73) {
    if (pbVar9[1] == 0x72) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar5 = __asan_cplus_demangle_type();
      uVar4 = FUN_00033f24(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar6 = FUN_00034dcc(param_1);
        uVar4 = FUN_0002e7a8(param_1,4,uVar4,uVar6);
      }
      iVar2 = FUN_0002e7a8(param_1,1,uVar5,uVar4);
      return iVar2;
    }
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      uVar5 = FUN_000347b4();
      iVar2 = FUN_0002e7a8(param_1,0x4b,uVar5,0);
      return iVar2;
    }
  }
  else if (uVar11 == 0x66) {
    if (pbVar9[1] == 0x70) {
      *(byte **)(param_1 + 0xc) = pbVar9 + 2;
      if (pbVar9[2] == 0x54) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 3;
        iVar2 = 0;
      }
      else {
        uVar11 = FUN_0002ea50();
        if ((~uVar11 & 0x7fffffff) == 0) {
          return 0;
        }
        iVar2 = uVar11 + 1;
      }
      iVar10 = *(int *)(param_1 + 0x14);
      if (iVar10 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        iVar14 = iVar7 + iVar10 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar10 + 1;
        *(undefined4 *)(iVar7 + iVar10 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar2;
        return iVar14;
      }
      return 0;
    }
  }
  else {
    if (uVar11 - 0x30 < 10) {
LAB_000347d8:
      iVar2 = FUN_00033f24(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_00034dcc(param_1);
        iVar2 = FUN_0002e7a8(param_1,4,iVar2,uVar5);
        return iVar2;
      }
      return iVar2;
    }
    if (uVar11 == 0x6f) {
      if (pbVar9[1] == 0x6e) {
        *(byte **)(param_1 + 0xc) = pbVar9 + 2;
        goto LAB_000347d8;
      }
    }
    else if ((uVar11 == 0x74 || uVar11 == 0x69) && (pbVar9[1] == 0x6c)) {
      pbVar9 = pbVar9 + 2;
      *(byte **)(param_1 + 0xc) = pbVar9;
      if (uVar11 == 0x74) {
        uVar5 = __asan_cplus_demangle_type();
        pbVar9 = *(byte **)(param_1 + 0xc);
      }
      else {
        uVar5 = 0;
      }
      if (pbVar9[1] == 0) {
        return 0;
      }
      uVar4 = FUN_00034264(param_1,0x45);
      iVar2 = FUN_0002e7a8(param_1,0x31,uVar5,uVar4);
      return iVar2;
    }
  }
  piVar3 = (int *)FUN_00033e0c(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar3;
  if (iVar2 == 0x32) {
    pcVar15 = *(char **)piVar3[2];
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((undefined4 *)piVar3[2])[2] + -2;
    iVar2 = __asan_internal_strcmp(pcVar15,"st");
    if (iVar2 == 0) {
      uVar5 = __asan_cplus_demangle_type(param_1);
      goto LAB_00034928;
    }
    iVar2 = *piVar3;
    if (iVar2 == 0x33) goto LAB_00034ac6;
    if (iVar2 != 0x34) {
      if (iVar2 != 0x32) {
        return 0;
      }
      iVar10 = *(int *)(piVar3[2] + 0xc);
      goto LAB_00034990;
    }
    if (pcVar15 == (char *)0x0) goto LAB_00034916;
    cVar8 = *pcVar15;
    if (cVar8 == 'm' || cVar8 == 'p') goto LAB_00034ab8;
LAB_00034adc:
    pcVar12 = *(char **)(param_1 + 0xc);
    if (*pcVar12 != '_') {
LAB_00034ae4:
      bVar1 = false;
LAB_00034ae6:
      iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041700);
      if (iVar2 == 0) {
        uVar5 = FUN_00034dcc(param_1);
      }
      else {
        uVar5 = FUN_000347b4(param_1);
      }
      if (bVar1) {
        uVar5 = FUN_0002e7a8(param_1,0x39,uVar5);
      }
      goto LAB_00034928;
    }
  }
  else {
    if (iVar2 == 0x33) {
      pcVar15 = (char *)0x0;
LAB_00034ac6:
      iVar10 = piVar3[2];
      iVar2 = 0x33;
LAB_00034990:
      switch(iVar10) {
      case 0:
        iVar2 = FUN_0002e7a8(param_1,0x36,piVar3,0);
        return iVar2;
      case 1:
        goto switchD_00034996_caseD_1;
      case 2:
        if (pcVar15 == (char *)0x0) {
          return 0;
        }
        if ((*(byte **)piVar3[2])[1] == 99) {
          uVar13 = (uint)**(byte **)piVar3[2];
          uVar11 = uVar13 - 0x72;
          if (1 < uVar11) {
            uVar11 = uVar13 - 99;
          }
          if (uVar11 < 2) {
            uVar5 = __asan_cplus_demangle_type(param_1);
            goto LAB_00034a5e;
          }
        }
        if (*pcVar15 == 'f') {
          uVar5 = FUN_00033e0c(param_1);
        }
        else {
          uVar5 = FUN_000347b4(param_1);
        }
LAB_00034a5e:
        iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041648);
        if (iVar2 == 0) {
          uVar4 = FUN_00034264(param_1,0x45);
        }
        else {
          iVar2 = __asan_internal_strcmp(pcVar15,&DAT_000417c0);
          if ((iVar2 == 0) || (iVar2 = __asan_internal_strcmp(pcVar15,&DAT_000417c4), iVar2 == 0)) {
            uVar4 = FUN_00033f24(param_1);
            if (**(char **)(param_1 + 0xc) == 'I') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar6 = FUN_00034dcc(param_1);
              uVar4 = FUN_0002e7a8(param_1,4,uVar4,uVar6);
            }
          }
          else {
            uVar4 = FUN_000347b4(param_1);
          }
        }
        uVar5 = FUN_0002e7a8(param_1,0x39,uVar5,uVar4);
        iVar2 = FUN_0002e7a8(param_1,0x38,piVar3,uVar5);
        return iVar2;
      case 3:
        if (pcVar15 == (char *)0x0) {
          return 0;
        }
        iVar2 = __asan_internal_strcmp(pcVar15,&DAT_00041650);
        if (iVar2 == 0) {
          uVar5 = FUN_000347b4(param_1);
        }
        else {
          if (*pcVar15 != 'f') {
            if (*pcVar15 != 'n') {
              return 0;
            }
            if (pcVar15[1] != 'w' && pcVar15[1] != 'a') {
              return 0;
            }
            iVar2 = 0;
            uVar5 = FUN_00034264(param_1,0x5f);
            uVar4 = __asan_cplus_demangle_type(param_1);
            pcVar15 = *(char **)(param_1 + 0xc);
            cVar8 = *pcVar15;
            if (cVar8 == 'E') {
              *(char **)(param_1 + 0xc) = pcVar15 + 1;
            }
            else if (cVar8 == 'p') {
              if (pcVar15[1] != 'i') {
                return 0;
              }
              *(char **)(param_1 + 0xc) = pcVar15 + 2;
              iVar2 = FUN_00034264(param_1,0x45);
            }
            else {
              if (cVar8 != 'i') {
                return 0;
              }
              if (pcVar15[1] != 'l') {
                return 0;
              }
              iVar2 = FUN_000347b4(param_1);
            }
            goto LAB_00034a16;
          }
          uVar5 = FUN_00033e0c(param_1);
        }
        uVar4 = FUN_000347b4(param_1);
        iVar2 = FUN_000347b4(param_1);
        if (iVar2 != 0) {
LAB_00034a16:
          uVar4 = FUN_0002e7a8(param_1,0x3c,uVar4,iVar2);
          uVar5 = FUN_0002e7a8(param_1,0x3b,uVar5,uVar4);
          iVar2 = FUN_0002e7a8(param_1,0x3a,piVar3,uVar5);
          return iVar2;
        }
      default:
        return 0;
      }
    }
    if (iVar2 != 0x34) {
      return 0;
    }
LAB_00034916:
    pcVar12 = *(char **)(param_1 + 0xc);
    if (*pcVar12 != '_') {
LAB_00034920:
      uVar5 = FUN_000347b4(param_1);
      goto LAB_00034928;
    }
  }
  *(char **)(param_1 + 0xc) = pcVar12 + 1;
  uVar5 = FUN_00034264(param_1,0x45);
LAB_00034928:
  iVar2 = FUN_0002e7a8(param_1,0x37,piVar3,uVar5);
  return iVar2;
switchD_00034996_caseD_1:
  if (pcVar15 == (char *)0x0) goto LAB_00034920;
  cVar8 = *pcVar15;
  if ((cVar8 == 'p') || (bVar1 = false, cVar8 == 'm')) {
LAB_00034ab8:
    if (pcVar15[1] == cVar8) {
      if (**(char **)(param_1 + 0xc) != '_') {
        bVar1 = true;
        goto LAB_00034ae6;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    if (iVar2 == 0x34) goto LAB_00034adc;
    goto LAB_00034ae4;
  }
  goto LAB_00034ae6;
}
