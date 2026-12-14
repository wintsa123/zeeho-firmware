// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009659a、FUN_0008b934、FUN_0009d060、FUN_000804c4、FUN_00080ec8，使用字符串 "%s/%s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00071e90
// 地址：0x71e90
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071e90(undefined1 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  ushort *puVar11;
  int *piVar12;
  char *pcVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [4];
  uint local_dc;
  int local_d8;
  undefined1 *local_d4;
  char *local_d0;
  char *local_cc;
  byte local_c8 [164];

  iVar3 = DAT_000d9a80;
  puVar20 = (undefined4 *)auStack_e8;
  FUN_0009659a(DAT_000d9a80 + 0x34);
  *(undefined4 *)(iVar3 + 4) = 0;
  if (param_2 != 2) {
    FUN_0009659a(iVar3 + 0x7c);
    FUN_0009659a(iVar3 + 0x78);
    FUN_0009659a(iVar3 + 0x80);
    local_d4 = *(undefined1 **)(iVar3 + 0x20);
    if (local_d4 != (undefined1 *)0x0) goto LAB_00071ef4;
  }
  iVar2 = FUN_0008b934(param_1);
  iVar2 = -(iVar2 + 0x14U & 0xfffffff8);
  puVar20 = (undefined4 *)(auStack_e8 + iVar2);
  local_d4 = auStack_e0 + iVar2;
  FUN_0009d060(local_d4,"%s/%s",param_1,&LAB_000b8652);
LAB_00071ef4:
  while (local_d8 = FUN_000804c4(local_d4), local_d8 == 0) {
    if (1 < param_2) {
      return;
    }
    if ((param_2 == 0) && (*(int *)(iVar3 + 0x20) != 0)) {
      FUN_00080ec8();
    }
    local_d4 = &LAB_000b8652;
    param_2 = 3;
  }
  if (param_2 != 2) {
    param_1 = &DAT_000a750b;
  }
LAB_00071f08:
  do {
    do {
      iVar3 = FUN_0009c6cc(local_c8,0xa0,local_d8);
      if (iVar3 == 0) {
        FUN_0009c61e(local_d8);
        return;
      }
      pbVar16 = local_c8;
      do {
        pbVar8 = pbVar16;
        bVar9 = *pbVar8;
        pbVar16 = pbVar8;
        if (((bVar9 == 0) || (bVar9 == 10)) || (bVar9 == 0x23)) goto LAB_00071f2a;
      } while ((bVar9 != 0x20) && (pbVar16 = pbVar8 + 1, bVar9 != 9));
      pbVar15 = pbVar8;
      do {
        pbVar16 = pbVar15;
        if ((bVar9 == 10) || (bVar9 == 0x23)) break;
        if ((bVar9 != 0x20) && (bVar9 != 9)) {
          pbVar16 = pbVar15 + 1;
          *pbVar15 = bVar9;
        }
        pbVar8 = pbVar8 + 1;
        bVar9 = *pbVar8;
        pbVar15 = pbVar16;
      } while (bVar9 != 0);
LAB_00071f2a:
      *pbVar16 = 0;
      iVar3 = (int)pbVar16 - (int)local_c8;
    } while (iVar3 == 0);
    iVar4 = FUN_0008b864(local_c8,0x3a);
    iVar2 = DAT_000d9a80;
    if ((iVar4 == 0) || (cVar1 = *(char *)(iVar4 + 1), cVar1 == '\0')) goto LAB_000721de;
    uVar10 = (uint)local_c8[0];
    pcVar13 = (char *)(iVar4 + 1);
    uVar18 = uVar10 & 0xdf;
    if (uVar18 != 0x49) {
      if ((param_2 != 0) || (uVar18 != 0x48)) {
        if (uVar18 == 0x41) {
          if (cVar1 == '*') goto LAB_00071f08;
        }
        else {
          if (uVar18 != 0x44) {
            if (param_2 == 0) {
              if (uVar18 == 0x45) {
                uVar10 = FUN_0009d462(local_c8 + 1);
                iVar3 = DAT_000d9a80;
                if (99 < (int)uVar10) {
                  iVar2 = 0;
                  puVar11 = &DAT_000a5514;
                  do {
                    if (*puVar11 == uVar10) {
                      uVar5 = FUN_00097514(pcVar13);
                      *(undefined4 *)(iVar3 + (iVar2 + 0x24) * 4) = uVar5;
                      break;
                    }
                    iVar2 = iVar2 + 1;
                    puVar11 = puVar11 + 1;
                  } while (iVar2 != 10);
                  goto LAB_00071f08;
                }
              }
              else {
                if (uVar18 != 0x50) goto LAB_000720f8;
                puVar6 = (undefined1 *)FUN_0008b864(pcVar13,0x3a);
                if (puVar6 != (undefined1 *)0x0) {
                  pcVar17 = puVar6 + 1;
                  *puVar6 = 0;
                  iVar3 = FUN_00097a30(pcVar17,&DAT_000b7933);
                  if (iVar3 != 0) {
                    pcVar17 = puVar6 + 8;
                  }
                  if ((*pcVar17 != '\0') &&
                     (puVar6 = (undefined1 *)FUN_0008b864(pcVar17,0x2f), puVar6 != (undefined1 *)0x0
                     )) {
                    *puVar6 = 0;
                    puVar7 = (undefined4 *)FUN_000976be(0x10);
                    uVar5 = FUN_00097514(pcVar13);
                    puVar7[1] = uVar5;
                    uVar5 = FUN_00097514(pcVar17);
                    puVar7[2] = uVar5;
                    *puVar6 = 0x2f;
                    uVar5 = FUN_00097514(puVar6);
                    iVar3 = DAT_000d9a80;
                    puVar7[3] = uVar5;
                    *puVar7 = *(undefined4 *)(iVar3 + 0xb8);
                    *(undefined4 **)(iVar3 + 0xb8) = puVar7;
                    goto LAB_00071f08;
                  }
                }
              }
            }
            else {
LAB_000720f8:
              if (uVar10 == 0x2e) {
LAB_00072106:
                local_dc = uVar10;
                puVar7 = (undefined4 *)FUN_000976be(iVar3 + 0xc);
                iVar2 = FUN_0008b908(puVar7 + 2,local_c8);
                iVar3 = DAT_000d9a80;
                (pcVar13 + (iVar2 - (int)local_c8))[-1] = '\0';
                puVar7[1] = pcVar13 + (iVar2 - (int)local_c8);
                if (local_dc == 0x2e) {
                  *puVar7 = *(undefined4 *)(iVar3 + 0x7c);
                  *(undefined4 **)(iVar3 + 0x7c) = puVar7;
                }
                else {
                  *puVar7 = *(undefined4 *)(iVar3 + 0x80);
                  *(undefined4 **)(iVar3 + 0x80) = puVar7;
                }
                goto LAB_00071f08;
              }
              if (uVar10 == 0x2a) {
                if (local_c8[1] == '.') goto LAB_00072106;
              }
              else if (uVar10 == 0x2f) {
                iVar2 = FUN_0008b934(param_1);
                puVar7 = (undefined4 *)FUN_000976be(iVar2 + iVar3 + 0xd);
                puVar19 = puVar7 + 2;
                *puVar20 = local_c8;
                FUN_0009d060(puVar19,&LAB_000b793a_1,param_1,pcVar13 + (-1 - (int)local_c8));
                iVar2 = FUN_0009070a(puVar19);
                uVar5 = FUN_0008b908(iVar2 + 1,pcVar13);
                iVar3 = DAT_000d9a80;
                puVar7[1] = uVar5;
                piVar12 = (int *)(iVar3 + 0x78);
                while (piVar14 = (int *)*piVar12, piVar14 != (int *)0x0) {
                  uVar10 = FUN_0008b934(piVar14 + 2);
                  if (uVar10 <= (uint)(iVar2 - (int)puVar19)) {
                    *puVar7 = piVar14;
                    break;
                  }
                  piVar12 = piVar14;
                }
                *piVar12 = (int)puVar7;
                goto LAB_00071f08;
              }
            }
LAB_000721de:
            FUN_000974ac(&LAB_000b7942_1,local_c8,local_d4);
            goto LAB_00071f08;
          }
          if (cVar1 == '*') {
            *(undefined4 *)(DAT_000d9a80 + 4) = 1;
            goto LAB_00071f08;
          }
        }
        puVar7 = (undefined4 *)FUN_000976be(0x10);
        local_d0 = pcVar13;
        uVar10 = FUN_0009648e(&local_d0,puVar7 + 1,0x2f);
        if ((int)uVar10 < 0) goto LAB_00072044;
        if (*local_d0 == '\0') {
LAB_0007202c:
          if (0x20 < (int)uVar10) goto LAB_00072044;
          if (uVar10 == 0x20) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0xffffffff >> (uVar10 & 0xff);
          }
          puVar7[2] = ~uVar10;
LAB_0007224e:
          puVar7[3] = uVar18;
          if (uVar18 != 0x44) {
            piVar12 = *(int **)(DAT_000d9a80 + 0x34);
            if (*(int **)(DAT_000d9a80 + 0x34) == (int *)0x0) {
              *(undefined4 **)(DAT_000d9a80 + 0x34) = puVar7;
            }
            else {
              do {
                piVar14 = piVar12;
                piVar12 = (int *)*piVar14;
              } while (piVar12 != (int *)0x0);
              *piVar14 = (int)puVar7;
            }
            goto LAB_00071f08;
          }
        }
        else {
          uVar10 = FUN_00096e28(local_d0,&local_cc,10);
          if (*local_cc == '.') {
            iVar3 = FUN_0009648e(&local_d0,puVar7 + 2,0);
            if (iVar3 == 0x20) goto LAB_0007224e;
          }
          else if (*local_cc == '\0') goto LAB_0007202c;
LAB_00072044:
          puVar7[2] = 0;
          puVar7[3] = 0x44;
        }
        iVar3 = DAT_000d9a80;
        *puVar7 = *(undefined4 *)(DAT_000d9a80 + 0x34);
        *(undefined4 **)(iVar3 + 0x34) = puVar7;
        goto LAB_00071f08;
      }
      uVar5 = FUN_00097514(pcVar13);
      *(undefined4 *)(iVar2 + 0x24) = uVar5;
      FUN_00080d34();
      goto LAB_00071f08;
    }
    if (*(char **)(DAT_000d9a80 + 0x28) != "index.html") {
      FUN_0008603c();
    }
    uVar5 = FUN_00097514(pcVar13);
    *(undefined4 *)(iVar2 + 0x28) = uVar5;
  } while( true );
}
