// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014358、FUN_000124b8、FUN_00013094、memcmp、FUN_000141e0，操作全局量 LAB_000161ae、LAB_00016040，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00015f44
// 地址：0x15f44
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00015f44(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                char param_7)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  code *pcVar22;
  int iVar23;
  char *pcVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  void *__s2;
  int *piVar27;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40 [7];

  iVar12 = *(int *)(param_1 + 0x164);
  if (*(int *)(param_1 + 0x90) == param_3) {
    piVar21 = (int *)(param_1 + 0x120);
    piVar27 = (int *)(param_1 + 0x124);
  }
  else {
    piVar21 = *(int **)(param_1 + 300);
    piVar27 = piVar21 + 1;
  }
  iVar3 = param_1 + 0x1a0;
  *piVar21 = param_4;
  local_4c = param_4;
  do {
    local_48 = local_4c;
    uVar5 = (**(code **)(param_3 + 4))(param_3,local_4c,param_5,&local_48);
    *piVar27 = local_48;
    switch(uVar5) {
    case 0:
      *piVar21 = local_48;
      return 4;
    case 1:
    case 2:
      puVar7 = *(undefined4 **)(param_1 + 0x170);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x30);
        if (puVar7 == (undefined4 *)0x0) {
          return 1;
        }
        iVar11 = (**(code **)(param_1 + 0xc))(0x20);
        puVar7[9] = iVar11;
        if (iVar11 == 0) {
          (**(code **)(param_1 + 0x14))(puVar7);
          return 1;
        }
        puVar7[10] = iVar11 + 0x20;
      }
      else {
        *(undefined4 *)(param_1 + 0x170) = *puVar7;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x16c);
      iVar11 = *(int *)(param_3 + 0x44);
      puVar7[0xb] = 0;
      pcVar22 = *(code **)(param_3 + 0x20);
      *puVar7 = uVar5;
      *(undefined4 **)(param_1 + 0x16c) = puVar7;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[1] = local_4c + iVar11;
      iVar11 = (*pcVar22)(param_3);
      local_40[0] = puVar7[1];
      iVar23 = *(int *)(param_1 + 0x138);
      puVar7[2] = iVar11;
      iVar11 = local_40[0] + iVar11;
      local_44 = (int *)puVar7[9];
      *(int *)(param_1 + 0x138) = iVar23 + 1;
      iVar23 = puVar7[10];
      while( true ) {
        (**(code **)(param_3 + 0x3c))(param_3,local_40,iVar11,&local_44,iVar23 + -1);
        iVar8 = puVar7[9];
        iVar9 = (int)local_44 - iVar8;
        if (local_40[0] == iVar11) break;
        iVar23 = (puVar7[10] - iVar8) * 2;
        iVar8 = (**(code **)(param_1 + 0x10))(iVar8,iVar23);
        if (iVar8 == 0) {
          return 1;
        }
        iVar23 = iVar8 + iVar23;
        puVar7[9] = iVar8;
        puVar7[10] = iVar23;
        local_44 = (int *)(iVar8 + iVar9);
      }
      puVar7[6] = iVar9;
      puVar7[3] = iVar8;
      *(undefined1 *)local_44 = 0;
      iVar11 = FUN_00014358(param_1,param_3,local_4c,puVar7 + 3,puVar7 + 0xb);
      if (iVar11 != 0) {
        return iVar11;
      }
      if (*(code **)(param_1 + 0x34) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x34))
                  (*(undefined4 *)(param_1 + 4),puVar7[3],*(undefined4 *)(param_1 + 0x188));
      }
      piVar13 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_000161ae:
        *(int **)(param_1 + 0x1a4) = piVar13;
      }
      else {
        piVar14 = *(int **)(param_1 + 0x1a4);
        if (piVar13 != (int *)0x0) {
          while( true ) {
            piVar10 = (int *)*piVar13;
            *piVar13 = (int)piVar14;
            if (piVar10 == (int *)0x0) break;
            piVar14 = piVar13;
            piVar13 = piVar10;
          }
          goto LAB_000161ae;
        }
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      break;
    case 3:
    case 4:
      local_44 = (int *)0x0;
      iVar23 = local_4c + *(int *)(param_3 + 0x44);
      iVar11 = (**(code **)(param_3 + 0x20))(param_3,iVar23);
      local_40[0] = FUN_00013094(iVar3,param_3,iVar23,iVar23 + iVar11);
      if (local_40[0] == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      iVar11 = FUN_00014358(param_1,param_3,local_4c,local_40,&local_44);
      if (iVar11 != 0) {
        return iVar11;
      }
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      if (*(code **)(param_1 + 0x34) == (code *)0x0) {
        pcVar22 = *(code **)(param_1 + 0x38);
        if (pcVar22 != (code *)0x0) goto LAB_00016040;
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x34))
                  (*(undefined4 *)(param_1 + 4),local_40[0],*(undefined4 *)(param_1 + 0x188));
        pcVar22 = *(code **)(param_1 + 0x38);
        if (pcVar22 != (code *)0x0) {
          if (*(int *)(param_1 + 0x34) != 0) {
            *piVar21 = *piVar27;
          }
LAB_00016040:
          (*pcVar22)(*(undefined4 *)(param_1 + 4),local_40[0]);
        }
      }
      piVar13 = *(int **)(param_1 + 0x1a0);
      if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
LAB_0001605c:
        *(int **)(param_1 + 0x1a4) = piVar13;
      }
      else {
        piVar14 = *(int **)(param_1 + 0x1a4);
        if (piVar13 != (int *)0x0) {
          while( true ) {
            piVar10 = (int *)*piVar13;
            *piVar13 = (int)piVar14;
            if (piVar10 == (int *)0x0) break;
            piVar14 = piVar13;
            piVar13 = piVar10;
          }
          goto LAB_0001605c;
        }
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      piVar13 = local_44;
      while (local_44 = piVar13, piVar13 != (int *)0x0) {
        if (*(code **)(param_1 + 0x68) != (code *)0x0) {
          (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 4),*(undefined4 *)*piVar13);
        }
        iVar23 = *piVar13;
        piVar14 = (int *)local_44[1];
        iVar11 = piVar13[2];
        piVar13[1] = *(int *)(param_1 + 0x178);
        *(int **)(param_1 + 0x178) = piVar13;
        *(int *)(iVar23 + 4) = iVar11;
        piVar13 = piVar14;
      }
      goto LAB_0001609a;
    case 5:
      if (*(int *)(param_1 + 0x138) == param_2) {
        return 0xd;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x16c);
      __s2 = (void *)(local_4c + *(int *)(param_3 + 0x44) * 2);
      pcVar22 = *(code **)(param_3 + 0x20);
      *(undefined4 *)(param_1 + 0x16c) = *puVar7;
      *puVar7 = *(undefined4 *)(param_1 + 0x170);
      *(undefined4 **)(param_1 + 0x170) = puVar7;
      sVar6 = (*pcVar22)(param_3,__s2);
      if ((puVar7[2] != sVar6) || (iVar11 = memcmp((void *)puVar7[1],__s2,puVar7[2]), iVar11 != 0))
      {
        *piVar21 = (int)__s2;
        return 7;
      }
      pcVar22 = *(code **)(param_1 + 0x38);
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
      if (pcVar22 == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        pcVar24 = (char *)puVar7[4];
        if (*(char *)(param_1 + 0xec) != '\0' && pcVar24 != (char *)0x0) {
          cVar4 = *pcVar24;
          pcVar18 = (char *)(puVar7[7] + puVar7[3]);
          while (cVar4 != '\0') {
            *pcVar18 = cVar4;
            pcVar24 = pcVar24 + 1;
            pcVar18 = pcVar18 + 1;
            cVar4 = *pcVar24;
          }
          pcVar24 = (char *)puVar7[5];
          if (*(char *)(param_1 + 0xed) != '\0' && pcVar24 != (char *)0x0) {
            *pcVar18 = *(char *)(param_1 + 0x1d8);
            cVar4 = *pcVar24;
            while (pcVar18 = pcVar18 + 1, cVar4 != '\0') {
              *pcVar18 = cVar4;
              pcVar24 = pcVar24 + 1;
              cVar4 = *pcVar24;
            }
          }
          *pcVar18 = '\0';
          pcVar22 = *(code **)(param_1 + 0x38);
        }
        (*pcVar22)(*(undefined4 *)(param_1 + 4),puVar7[3]);
      }
      piVar13 = (int *)puVar7[0xb];
      while (piVar13 != (int *)0x0) {
        piVar14 = piVar13;
        if (*(code **)(param_1 + 0x68) != (code *)0x0) {
          (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 4),*(undefined4 *)*piVar13);
          piVar14 = (int *)puVar7[0xb];
        }
        piVar14 = (int *)piVar14[1];
        iVar11 = *(int *)(param_1 + 0x178);
        iVar8 = *piVar13;
        iVar23 = piVar13[2];
        puVar7[0xb] = piVar14;
        piVar13[1] = iVar11;
        *(int **)(param_1 + 0x178) = piVar13;
        *(int *)(iVar8 + 4) = iVar23;
        piVar13 = piVar14;
      }
LAB_0001609a:
      if (*(int *)(param_1 + 0x138) == 0) {
        iVar12 = FUN_000141e0(param_1,local_48,param_5,param_6);
        return iVar12;
      }
      break;
    case 6:
      pcVar22 = *(code **)(param_1 + 0x3c);
      if (pcVar22 == (code *)0x0) goto switchD_00015fa6_default;
      if (*(char *)(param_3 + 0x48) == '\0') {
        while( true ) {
          local_40[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_3 + 0x3c))
                    (param_3,&local_4c,local_48,local_40,*(undefined4 *)(param_1 + 0x30));
          *piVar27 = local_4c;
          (*pcVar22)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                     local_40[0] - *(int *)(param_1 + 0x2c));
          if (local_4c == local_48) break;
          *piVar21 = local_4c;
        }
      }
      else {
        (*pcVar22)(*(undefined4 *)(param_1 + 4),local_4c,local_48 - local_4c);
      }
      break;
    case 7:
      if (*(code **)(param_1 + 0x3c) == (code *)0x0) goto switchD_00015fa6_default;
      local_40[0] = CONCAT31(local_40[0]._1_3_,10);
      (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_40,1);
      break;
    case 8:
      if (*(code **)(param_1 + 0x48) == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c);
        }
      }
      else {
        (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 4));
      }
      iVar11 = FUN_00012534(param_1,param_3,&local_48,param_5,param_6,param_7);
      if (iVar11 != 0) {
        return iVar11;
      }
      if (local_48 == 0) {
        *(undefined4 *)(param_1 + 0x118) = 0x169d1;
        return 0;
      }
      break;
    case 9:
      cVar4 = (**(code **)(param_3 + 0x30))
                        (param_3,local_4c + *(int *)(param_3 + 0x44),
                         local_48 - *(int *)(param_3 + 0x44));
      local_40[0] = CONCAT31(local_40[0]._1_3_,cVar4);
      if (cVar4 == '\0') {
        iVar11 = FUN_00013094(iVar12 + 0x50,param_3,local_4c + *(int *)(param_3 + 0x44),
                              local_48 - *(int *)(param_3 + 0x44));
        if (iVar11 == 0) {
          return 1;
        }
        puVar7 = (undefined4 *)FUN_00012a10(param_1,iVar12,iVar11,0);
        *(undefined4 *)(iVar12 + 0x5c) = *(undefined4 *)(iVar12 + 0x60);
        if ((*(char *)(iVar12 + 0x81) == '\0') || (*(char *)(iVar12 + 0x82) != '\0')) {
          if (puVar7 == (undefined4 *)0x0) {
            return 0xb;
          }
          if (*(char *)((int)puVar7 + 0x22) == '\0') {
            return 0x18;
          }
        }
        else if (puVar7 == (undefined4 *)0x0) {
          if (*(code **)(param_1 + 0x78) == (code *)0x0) goto LAB_0001656e;
          (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),iVar11,0);
          break;
        }
        if (*(char *)(puVar7 + 8) != '\0') {
          return 0xc;
        }
        if (puVar7[7] != 0) {
          return 0xf;
        }
        if (puVar7[1] == 0) {
          if (*(int *)(param_1 + 0x70) == 0) goto LAB_0001656e;
          *(undefined1 *)(puVar7 + 8) = 1;
          puVar15 = *(undefined4 **)(param_1 + 0x164);
          bVar2 = false;
          if (puVar15[0x27] != 0) {
            puVar16 = *(undefined1 **)(param_1 + 0x1ac);
            if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
              iVar11 = FUN_00012f48(iVar3);
              if (iVar11 == 0) goto LAB_0001691c;
              puVar16 = *(undefined1 **)(param_1 + 0x1ac);
            }
            *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
            *puVar16 = 0x3d;
            iVar11 = *(int *)(puVar15[0x27] + 0x14);
            if (*(char *)(param_1 + 0x1d8) != '\0') {
              iVar11 = iVar11 + -1;
            }
            if (0 < iVar11) {
              iVar23 = 0;
              do {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar8 = FUN_00012f48(iVar3);
                  if (iVar8 == 0) goto LAB_0001683a;
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                iVar8 = *(int *)(puVar15[0x27] + 0x10);
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                puVar1 = (undefined1 *)(iVar8 + iVar23);
                iVar23 = iVar23 + 1;
                *puVar16 = *puVar1;
              } while (iVar23 != iVar11);
            }
            bVar2 = true;
          }
          iVar11 = puVar15[0x11];
          puVar17 = (undefined4 *)puVar15[0xf];
          puVar20 = puVar17;
          while (puVar17 + iVar11 != puVar20) {
            puVar19 = puVar20 + 1;
            puVar26 = (undefined4 *)*puVar20;
            puVar20 = puVar19;
            if ((puVar26 != (undefined4 *)0x0) && (puVar26[1] != 0)) {
              if (bVar2) {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar23 = FUN_00012f48(iVar3);
                  if (iVar23 == 0) goto LAB_0001683a;
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                *puVar16 = 0xc;
              }
              pcVar24 = (char *)*puVar26;
              if (*pcVar24 != '\0') {
                do {
                  pcVar18 = *(char **)(param_1 + 0x1ac);
                  if (pcVar18 == *(char **)(param_1 + 0x1a8)) {
                    iVar23 = FUN_00012f48(iVar3);
                    if (iVar23 == 0) goto LAB_0001683a;
                    pcVar18 = *(char **)(param_1 + 0x1ac);
                  }
                  *(char **)(param_1 + 0x1ac) = pcVar18 + 1;
                  *pcVar18 = *pcVar24;
                  pcVar24 = pcVar24 + 1;
                } while (*pcVar24 != '\0');
              }
              puVar16 = *(undefined1 **)(param_1 + 0x1ac);
              if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                iVar23 = FUN_00012f48(iVar3);
                if (iVar23 == 0) goto LAB_0001683a;
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
              }
              *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
              *puVar16 = 0x3d;
              iVar23 = *(int *)(puVar26[1] + 0x14);
              if (*(char *)(param_1 + 0x1d8) != '\0') {
                iVar23 = iVar23 + -1;
              }
              if (0 < iVar23) {
                iVar8 = 0;
                do {
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                  if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                    iVar9 = FUN_00012f48(iVar3);
                    if (iVar9 == 0) goto LAB_0001683a;
                    puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                  }
                  iVar9 = *(int *)(puVar26[1] + 0x10);
                  *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                  puVar1 = (undefined1 *)(iVar9 + iVar8);
                  iVar8 = iVar8 + 1;
                  *puVar16 = *puVar1;
                } while (iVar8 != iVar23);
              }
              bVar2 = true;
            }
          }
          iVar11 = puVar15[2];
          puVar15 = (undefined4 *)*puVar15;
          puVar20 = puVar15;
          while (puVar15 + iVar11 != puVar20) {
            puVar19 = puVar20 + 1;
            puVar17 = (undefined4 *)*puVar20;
            puVar20 = puVar19;
            if ((puVar17 != (undefined4 *)0x0) && (*(char *)(puVar17 + 8) != '\0')) {
              if (bVar2) {
                puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
                  iVar23 = FUN_00012f48(iVar3);
                  if (iVar23 == 0) {
LAB_0001683a:
                    *(undefined1 *)(puVar7 + 8) = 0;
                    return 1;
                  }
                  puVar16 = *(undefined1 **)(param_1 + 0x1ac);
                }
                *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
                *puVar16 = 0xc;
              }
              pcVar24 = (char *)*puVar17;
              if (*pcVar24 != '\0') {
                do {
                  pcVar18 = *(char **)(param_1 + 0x1ac);
                  if (pcVar18 == *(char **)(param_1 + 0x1a8)) {
                    iVar23 = FUN_00012f48(iVar3);
                    if (iVar23 == 0) goto LAB_0001683a;
                    pcVar18 = *(char **)(param_1 + 0x1ac);
                  }
                  *(char **)(param_1 + 0x1ac) = pcVar18 + 1;
                  *pcVar18 = *pcVar24;
                  pcVar24 = pcVar24 + 1;
                } while (*pcVar24 != '\0');
              }
              bVar2 = true;
            }
          }
          puVar16 = *(undefined1 **)(param_1 + 0x1ac);
          if (puVar16 == *(undefined1 **)(param_1 + 0x1a8)) {
            iVar11 = FUN_00012f48(iVar3);
            if (iVar11 == 0) {
LAB_0001691c:
              *(undefined1 *)(puVar7 + 8) = 0;
              return 1;
            }
            puVar16 = *(undefined1 **)(param_1 + 0x1ac);
          }
          *(undefined1 **)(param_1 + 0x1ac) = puVar16 + 1;
          *puVar16 = 0;
          iVar11 = *(int *)(param_1 + 0x1b0);
          *(undefined1 *)(puVar7 + 8) = 0;
          if (iVar11 == 0) {
            return 1;
          }
          iVar11 = (**(code **)(param_1 + 0x70))
                             (*(undefined4 *)(param_1 + 0x74),iVar11,puVar7[5],puVar7[4],puVar7[6]);
          if (iVar11 == 0) {
            return 0x15;
          }
          *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        }
        else if (*(char *)(param_1 + 0x134) == '\0') {
          if (*(code **)(param_1 + 0x78) == (code *)0x0) goto LAB_0001656e;
          (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 4),*puVar7);
        }
        else {
          iVar11 = FUN_00015e58(param_1,puVar7,0);
          if (iVar11 != 0) {
            return iVar11;
          }
        }
      }
      else if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
LAB_0001656e:
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_40,1);
      }
      break;
    case 10:
      iVar11 = (**(code **)(param_3 + 0x2c))(param_3,local_4c);
      if (iVar11 < 0) {
        return 0xe;
      }
      pcVar22 = *(code **)(param_1 + 0x3c);
      if (pcVar22 == (code *)0x0) {
        if (*(int *)(param_1 + 0x50) != 0) {
          FUN_000124b8(param_1,param_3,local_4c,local_48);
        }
      }
      else {
        uVar25 = *(undefined4 *)(param_1 + 4);
        uVar5 = XmlUtf8Encode(iVar11,local_40);
        (*pcVar22)(uVar25,local_40,uVar5);
      }
      break;
    case 0xb:
      iVar11 = FUN_000132d0(param_1,param_3,local_4c);
      goto joined_r0x0001636a;
    case 0xc:
      return 0x11;
    case 0xd:
      iVar11 = FUN_00014178(param_1,param_3,local_4c);
joined_r0x0001636a:
      if (iVar11 == 0) {
        return 1;
      }
      break;
    case 0xfffffffb:
      if (param_7 == '\0') {
        if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
          if (*(int *)(param_1 + 0x50) != 0) {
            FUN_000124b8(param_1,param_3,local_4c,param_5);
          }
        }
        else if (*(char *)(param_3 + 0x48) == '\0') {
          local_40[0] = *(int *)(param_1 + 0x2c);
          (**(code **)(param_3 + 0x3c))
                    (param_3,&local_4c,param_5,local_40,*(undefined4 *)(param_1 + 0x30));
          (**(code **)(param_1 + 0x3c))
                    (*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
                     local_40[0] - *(int *)(param_1 + 0x2c));
        }
        else {
          (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 4),local_4c,param_5 - local_4c);
        }
        if (param_2 == 0) {
          *piVar21 = param_5;
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          *piVar21 = param_5;
          return 0xd;
        }
LAB_00016436:
        *param_6 = param_5;
        return 0;
      }
      goto LAB_000163e2;
    case 0xfffffffc:
      if (param_7 == '\0') {
        if (param_2 < 1) {
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          return 0xd;
        }
      }
      goto LAB_000163e2;
    case 0xfffffffd:
      if (param_7 == '\0') {
        pcVar22 = *(code **)(param_1 + 0x3c);
        *piVar27 = param_5;
        if (pcVar22 == (code *)0x0) {
          if (*(int *)(param_1 + 0x50) != 0) {
            FUN_000124b8(param_1,param_3,local_4c,param_5);
          }
        }
        else {
          local_40[0] = CONCAT31(local_40[0]._1_3_,10);
          (*pcVar22)(*(undefined4 *)(param_1 + 4),local_40,1);
        }
        if (param_2 == 0) {
          return 3;
        }
        if (*(int *)(param_1 + 0x138) != param_2) {
          return 0xd;
        }
        goto LAB_00016436;
      }
      goto LAB_000163e2;
    case 0xfffffffe:
      iVar12 = 6;
      goto joined_r0x000163fe;
    case 0xffffffff:
      iVar12 = 5;
joined_r0x000163fe:
      if (param_7 == '\0') {
        return iVar12;
      }
LAB_000163e2:
      *param_6 = local_4c;
      return 0;
    default:
switchD_00015fa6_default:
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_000124b8(param_1,param_3,local_4c);
      }
    }
    iVar11 = *(int *)(param_1 + 0x1e0);
    *piVar21 = local_48;
    if (iVar11 == 2) {
      return 0x23;
    }
    local_4c = local_48;
    if (iVar11 == 3) {
      *param_6 = local_48;
      return 0;
    }
  } while( true );
}
