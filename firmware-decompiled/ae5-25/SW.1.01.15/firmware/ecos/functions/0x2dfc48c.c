// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4a6、FUN_ram_02e6869e、size、file_error_flag、FUN_ram_02dfc3ea，使用字符串 "Large idx1 chunk %x "，并访问全局量 LAB_ram_02dfc5a8，根据条件分支处理。
// 名称：FUN_ram_02dfc48c
// 地址：0x2dfc48c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfc48c(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  uint *puVar16;
  int iVar17;
  int unaff_gp;
  longlong lVar18;
  undefined8 uVar19;
  uint local_34;

  iVar2 = param_1[3];
  iVar17 = param_1[1];
  puVar16 = (uint *)(iVar2 + 0x62c);
  iVar3 = *param_1;
  uVar12 = (uint)*(short *)(iVar2 + 0x64c);
  iVar13 = param_1[2];
  uVar10 = *(uint *)(iVar2 + 0x668);
  if (*(int *)(iVar2 + 0x664) == 0) {
    uVar5 = 0;
    uVar14 = uVar10;
    goto LAB_ram_02dfc5a8;
  }
  iVar4 = uVar12 - iVar17;
  for (; (int)uVar12 < 8; uVar12 = uVar12 + 1) {
    if (iVar13 <= iVar17) {
      param_1[1] = iVar17;
      *(short *)(iVar2 + 0x64c) = (short)uVar12;
LAB_ram_02dfc50a:
      *(uint *)(iVar2 + 0x668) = uVar10;
      return 0;
    }
    *(undefined1 *)((int)puVar16 + iVar17 + iVar4) = *(undefined1 *)(iVar3 + iVar17);
    iVar17 = iVar17 + 1;
  }
  do {
    uVar11 = uVar10;
    uVar14 = uVar10;
    do {
      pcVar15 = (char *)((int)puVar16 + uVar11);
      if (*(int *)(iVar2 + 0x664) == 0) {
        if ((((*pcVar15 == '\0') && (pcVar15[1] == '\0')) &&
            (uVar10 = uVar11 + 2, *(char *)((int)puVar16 + uVar10) != '\0')) &&
           (*(int *)(iVar2 + 0x660) != 1)) {
          uVar5 = 2;
        }
        else {
          iVar4 = FUN_ram_02d8b4a6(0x5453494c,pcVar15);
          if ((iVar4 == 0) && (iVar4 = FUN_ram_02d8b4a6(0x46464952,pcVar15), iVar4 == 0)) {
            if (*pcVar15 == '0') {
              if (pcVar15[2] == 'w') {
                if (pcVar15[3] == 'b') {
LAB_ram_02dfc60c:
                  if (uVar14 == 1) {
                    puVar7 = (undefined1 *)(iVar2 + 0x62d);
                    do {
                      puVar9 = puVar7 + 1;
                      puVar7[-1] = *puVar7;
                      puVar7 = puVar9;
                    } while (puVar9 != (undefined1 *)(iVar2 + 0x635));
                    uVar14 = 0;
                  }
                  goto LAB_ram_02dfc624;
                }
              }
              else if ((pcVar15[2] == 'd') && ((pcVar15[3] & 0xfeU) == *(byte *)(iVar2 + 0x67f)))
              goto LAB_ram_02dfc60c;
            }
            uVar10 = uVar11 + 4;
            *(undefined4 *)(iVar2 + 0x660) = 1;
            uVar5 = 4;
          }
          else {
LAB_ram_02dfc686:
            uVar5 = 0xc;
            uVar10 = uVar11 + 0xc;
          }
        }
      }
      else {
        if (pcVar15[-1] == '0') {
          if (pcVar15[1] == 'w') {
            if (pcVar15[2] == 'b') {
LAB_ram_02dfc624:
              param_1[1] = iVar17;
              *(undefined2 *)(iVar2 + 0x64c) = 0;
              uVar10 = *puVar16;
              local_34 = *(uint *)(iVar2 + 0x630);
              if (local_34 < 0x200001) goto LAB_ram_02dfc6ae;
              if (uVar10 == 0x31786469) {
                FUN_ram_02e6869e("Large idx1 chunk %x\n");
              }
              else {
                if ((uVar10 != 0x69766f6d) && (uVar10 != 0x4b4e554a)) goto LAB_ram_02dfc686;
                local_34 = 0x200000;
              }
              *(int *)(iVar2 + 0x66c) = *(int *)(iVar2 + 0x66c) + 0x14;
              FUN_ram_02e6869e("ERROR: chunk size(%x) > AVI_CHK_SIZE_THRESHOLD\n",local_34);
LAB_ram_02dfc6ae:
              *(uint *)(iVar2 + 0x650) = local_34;
              *(uint *)(iVar2 + 0x668) = local_34 & 1;
              *(uint *)(iVar2 + 0x664) = local_34 & 1;
              if (0x13 < *(uint *)(iVar2 + 0x66c)) {
                FUN_ram_02e6869e("ERROR: file_error_flag(%x) > AVI_CHK_SIZE_THRESHOLD\n");
                return 0;
              }
              if (uVar10 == 0) {
                *(uint *)(iVar2 + 0x66c) = *(uint *)(iVar2 + 0x66c) + 1;
                FUN_ram_02e6869e("ERROR: cur_fcc =0\n");
              }
              else {
                if ((uVar10 & 0xfeffffff) == *(uint *)(iVar2 + 0x67c)) {
                  *(undefined4 *)(iVar2 + 0x66c) = 0;
                  FUN_ram_02dfc3ea(param_1);
                  *(code **)(iVar2 + 8) = FUN_ram_02e01b3c;
                  if (*(int *)(iVar2 + 0x6a4) != 0) {
                    *(int *)(iVar2 + 0x6a4) = *(int *)(iVar2 + 0x6a4) + -1;
                    *(code **)(iVar2 + 8) = FUN_ram_02dfb4fc;
                    *(undefined4 *)(iVar2 + 0x6f0) = 0;
                    return 1;
                  }
                  FUN_ram_02d7f408(*(undefined4 *)(iVar2 + 0x620));
                  if ((*(uint *)(iVar2 + 0x680) & 0x3ff) == 0) {
                    lVar18 = FUN_ram_02d8b3b6(*(uint *)(iVar2 + 0x680),90000,
                                              *(undefined4 *)(iVar2 + 0x50c),
                                              *(undefined4 *)(iVar2 + 0x510));
                  }
                  else {
                    lVar18 = *(longlong *)(iVar2 + 0x688);
                  }
                  if (*(char *)(iVar2 + 0xb20) == '\0') {
                    *(int *)(iVar2 + 0x71c) = *param_1;
                    iVar17 = *(int *)(*(int *)(iVar2 + 0xa14) + 4);
                    *(int *)(iVar2 + 0x714) = param_1[1];
                    uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0xa14) + 0xc);
                    *(int *)(iVar2 + 0x718) = param_1[2];
                    iVar3 = *(int *)(iVar2 + 0x650);
                    *(int *)(iVar2 + 0xb28) = (int)lVar18;
                    *(int *)(iVar2 + 0x720) = iVar3;
                    *(int *)(iVar2 + 0xb2c) = (int)((ulonglong)lVar18 >> 0x20);
                    param_1[1] = 0;
                    param_1[2] = iVar3 + 1;
                    *param_1 = iVar17;
                    *(undefined4 *)(iVar2 + 0x650) = uVar6;
                    FUN_ram_02d7e336(*(undefined4 *)(iVar2 + 0x620),uVar6,1);
                    FUN_ram_02dfc3ea(param_1);
                    return 1;
                  }
                  FUN_ram_02d7e290(*(undefined4 *)(iVar2 + 0x620),1,lVar18);
                  FUN_ram_02d7e336(*(undefined4 *)(iVar2 + 0x620),local_34,1);
                  iVar3 = FUN_ram_02d7f910(param_1[7]);
                  if (iVar3 == 4) {
                    FUN_ram_02d92f2a(param_1,*(undefined4 *)(iVar2 + 0x680));
                  }
                  if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
                    FUN_ram_02e6869e("[V] size:%6x, t:%8llx\n",local_34,lVar18);
                  }
                  *(ulonglong *)(iVar2 + 0x688) = lVar18 + (ulonglong)*(uint *)(iVar2 + 0x684);
                  *(int *)(iVar2 + 0x680) = *(int *)(iVar2 + 0x680) + 1;
                  return 1;
                }
                if (uVar10 == *(uint *)(iVar2 + 0x678)) {
                  *(code **)(iVar2 + 8) = FUN_ram_02dfc0a4;
                  *(undefined4 *)(iVar2 + 0x66c) = 0;
                  uVar19 = FUN_ram_02d8b3b6(*(undefined4 *)(iVar2 + 0x698),90000,
                                            *(undefined4 *)(*(int *)(iVar2 + 0x170) + 0x14),
                                            *(undefined4 *)(*(int *)(iVar2 + 0x170) + 0x18));
                  uVar10 = (uint)*(ushort *)(*(int *)(iVar2 + 0x174) + 0xc);
                  if (uVar10 == 0) {
                    uVar10 = 1;
                  }
                  else {
                    uVar10 = ((local_34 - 1) + uVar10) / uVar10;
                  }
                  FUN_ram_02d7e290(*(undefined4 *)(iVar2 + 0x624),1,uVar19);
                  FUN_ram_02d7e336(*(undefined4 *)(iVar2 + 0x624),local_34,uVar10);
                  if (*(int *)(unaff_gp + -0x1defc) == 0x37) {
                    FUN_ram_02e6869e("[A] size:%6x, t:%8llx\n",local_34,uVar19);
                  }
                  *(uint *)(iVar2 + 0x698) = uVar10 + *(int *)(iVar2 + 0x698);
                  return 1;
                }
                if (((uVar10 == *(uint *)(iVar2 + 0x79c)) && (*(int *)(iVar2 + -0x54) == 1)) &&
                   ((**(byte **)(iVar2 + -0x58) >> 2 & 1) != 0)) {
                  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02dff04e;
                  *(code **)(iVar2 + 8) = FUN_ram_02dfb536;
                  return 1;
                }
              }
              *(code **)(iVar2 + 8) = FUN_ram_02dfb4fc;
              return 1;
            }
          }
          else if ((pcVar15[1] == 'd') && ((pcVar15[2] & 0xfeU) == *(byte *)(iVar2 + 0x67f)))
          goto LAB_ram_02dfc624;
        }
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 0x664) = 0;
        uVar10 = uVar11;
      }
LAB_ram_02dfc5a8:
      iVar4 = iVar17 - uVar12;
      puVar7 = (undefined1 *)(iVar3 + iVar17);
      for (; iVar17 = iVar4 + uVar12, uVar12 < uVar10 + 8; uVar12 = uVar12 + 1) {
        if (iVar13 <= iVar17) {
          param_1[1] = iVar17;
          *(short *)(iVar2 + 0x64c) = (short)uVar12;
          goto LAB_ram_02dfc50a;
        }
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)((int)puVar16 + uVar12) = uVar1;
      }
      if (1 < uVar14) {
        uVar5 = uVar14;
        break;
      }
      uVar11 = uVar10;
    } while (uVar5 == 0);
    puVar7 = (undefined1 *)(uVar5 + (int)puVar16);
    puVar8 = puVar16;
    do {
      if (uVar14 == 1) {
        uVar1 = puVar7[1];
      }
      else {
        uVar1 = *puVar7;
      }
      *(undefined1 *)puVar8 = uVar1;
      puVar8 = (uint *)((int)puVar8 + 1);
      puVar7 = puVar7 + 1;
      uVar12 = 8;
      uVar10 = 0;
    } while (puVar8 != (uint *)(iVar2 + 0x634));
  } while( true );
}
