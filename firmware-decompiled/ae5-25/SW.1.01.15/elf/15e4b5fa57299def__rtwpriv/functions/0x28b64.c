// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002837c、FUN_0002ef94、FUN_0002f0e0、FUN_0000e878、FUN_0001f320，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 LAB_00028b7a，根据条件分支处理。
// 名称：FUN_00028b64
// 地址：0x28b64
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00028b64(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 auStack_88 [3];
  undefined1 *local_7c;
  undefined4 auStack_78 [3];
  undefined1 *local_6c;
  undefined4 auStack_68 [3];
  undefined1 *local_5c;
  undefined1 auStack_58 [12];
  undefined1 *local_4c;
  undefined1 auStack_48 [12];
  undefined4 *local_3c;
  undefined1 auStack_38 [12];
  undefined4 *local_2c;

  local_90 = param_3;
  local_8c = param_2;
LAB_00028b7a:
  iVar1 = FUN_0002837c(param_1,&local_8c,&local_90);
  uVar12 = 0;
  if (iVar1 != 0) {
    local_ac = *(undefined4 **)(param_1 + 0xc);
    puVar10 = (undefined4 *)((int)local_ac + 3);
LAB_00028b9a:
    local_a8 = (undefined4 *)((int)puVar10 + 1);
    puVar11 = (undefined4 *)(8 << ((uint)local_a8 & 0xff));
    puVar13 = (undefined4 *)((int)puVar11 + 0x3fU & 0xffffffc0);
    if (puVar11 <= puVar13) {
      if (DAT_0003ef00 < puVar13) {
        puVar13 = (undefined4 *)((int)puVar11 + 0xfffU & 0xfffff000);
        if ((puVar13 < puVar11) || ((undefined4 *)0xffffefff < puVar13)) goto LAB_000292e4;
        if (DAT_0003ef00 < puVar13) {
          puVar13 = (undefined4 *)((int)puVar13 + DAT_0003ef20 & ~DAT_0003ef20);
        }
      }
      else if (puVar13 < (undefined4 *)0xe01) {
        puVar13 = *(undefined4 **)
                   (&DAT_00035180 + (uint)(byte)(&DAT_00035200)[(int)puVar13 - 1U >> 3] * 4);
      }
      else {
        puVar13 = (undefined4 *)((int)puVar13 + 0xfffU & 0xfffff000);
      }
      if (puVar13 != (undefined4 *)0x0) {
        if (DAT_0003ef00 < puVar13) {
          if (DAT_0003ef1c < 0x40) {
            iVar1 = FUN_0002ef94(0,puVar13,0x40,1);
            goto LAB_00028e8a;
          }
          iVar1 = FUN_0002f0e0(0,puVar13,1);
          goto LAB_00028e8a;
        }
        if (puVar13 < (undefined4 *)0xe01) {
          puVar11 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
          if (puVar11 != (undefined4 *)0x0) goto LAB_00028c98;
          puVar8 = &DAT_0003e498;
          puVar11 = (undefined4 *)FUN_0001f320(&DAT_0003e498,auStack_38);
          if (puVar11 != (undefined4 *)0x0) goto LAB_00028c98;
          puVar11 = (undefined4 *)FUN_0001f448(8);
          local_2c = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto LAB_00028c64;
          *(undefined1 *)puVar11 = 0;
          puVar11[1] = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar11);
          if (iVar1 == 0) goto LAB_00028c8e;
          goto LAB_00028c80;
        }
        if (DAT_0003ef50 < puVar13) {
LAB_00028e5c:
          uVar12 = FUN_000284f0();
          iVar1 = FUN_000254c4(uVar12,puVar13,1);
          goto LAB_00028e8a;
        }
        puVar11 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
        if (puVar11 == (undefined4 *)0x0) {
          puVar8 = &DAT_0003e498;
          puVar11 = (undefined4 *)FUN_0001f320(&DAT_0003e498,auStack_48);
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)FUN_0001f448(8);
            local_3c = puVar11;
            if (puVar11 == (undefined4 *)0x0) goto LAB_00028c64;
            *(undefined1 *)puVar11 = 0;
            puVar11[1] = 0;
            iVar1 = FUN_0000e88c(DAT_0003ef54,puVar11);
            if (iVar1 != 0) goto LAB_00028c80;
            FUN_0001f37e(&DAT_0003e498,auStack_48);
          }
        }
        uVar3 = puVar11[1];
        if (uVar3 < 4) {
          if (uVar3 == 1) goto LAB_00028e5c;
          uVar3 = FUN_0001ee40(uVar3,1);
        }
        if (uVar3 == 0) goto LAB_00028e5c;
        iVar6 = (((int)puVar13 + 0xfffU >> 0xc) + 0x1e) * 0x18 + uVar3;
        if (*(int *)(iVar6 + 0x30) == 0) {
          *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
        }
        else {
          iVar1 = *(int *)(iVar6 + 0x30) + -1;
          *(int *)(iVar6 + 0x30) = iVar1;
          if (iVar1 < *(int *)(iVar6 + 0x28)) {
            *(int *)(iVar6 + 0x28) = iVar1;
          }
          iVar1 = *(int *)(*(int *)(iVar6 + 0x34) + iVar1 * 4);
          if (iVar1 != 0) {
            FUN_00008f78(iVar1,0);
            uVar14 = *(uint *)(iVar6 + 0x20);
            *(uint *)(iVar6 + 0x20) = uVar14 + 1;
            *(uint *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + (uint)(0xfffffffe < uVar14);
            goto LAB_00028e42;
          }
        }
        iVar1 = FUN_000254c4(*(undefined4 *)(uVar3 + 0x10),(int)puVar13 + 0xfffU & 0xfffff000,1);
        if (iVar1 != 0) {
LAB_00028e42:
          iVar6 = *(int *)(uVar3 + 0x14) + 1;
          *(int *)(uVar3 + 0x14) = iVar6;
          if (iVar6 != 0x109) goto LAB_00028e92;
          do {
            FUN_0001e888(uVar3);
LAB_00028e92:
            do {
              puVar13 = *(undefined4 **)(param_1 + 0x18);
              *(int *)(param_1 + 0x18) = iVar1;
              *(int *)(param_1 + 0xc) = (int)puVar10 + -2;
              iVar1 = FUN_0002846c(param_1,puVar13);
              if (iVar1 != 0) {
                puVar8 = *(undefined4 **)(param_1 + 0x18);
                puVar10 = (undefined4 *)((uint)puVar8 & ~DAT_0003ef20);
                if (puVar10 == puVar8) {
                  FUN_0002f14c(puVar10);
                }
                else {
                  uVar14 = (uint)((int)puVar8 - (int)puVar10) >> 0xc;
                  uVar3 = puVar10[(uVar14 - DAT_0003ef2c) * 3 + 8];
                  if ((uVar3 & 2) == 0) {
                    puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
                    if (puVar4 == (undefined1 *)0x0) {
                      puVar11 = auStack_88;
                      puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar11);
                      if (puVar4 == (undefined1 *)0x0) {
                        puVar4 = (undefined1 *)FUN_0001f448(8);
                        local_7c = puVar4;
                        if (puVar4 == (undefined1 *)0x0) goto LAB_00028c64;
                        *puVar4 = 0;
                        *(undefined4 *)(puVar4 + 4) = 0;
                        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar4);
                        if (iVar1 != 0) goto LAB_00028c80;
                        FUN_0001f37e(&DAT_0003e498,puVar11);
                      }
                    }
                    uVar5 = *(uint *)(puVar4 + 4);
                    if (uVar5 < 4) {
                      if (uVar5 != 1) {
                        uVar5 = FUN_0001ee40(uVar5,0);
                        goto LAB_00029180;
                      }
                    }
                    else {
LAB_00029180:
                      if (uVar5 != 0) {
                        uVar3 = (uVar3 & 0xfff) >> 4;
                        if (DAT_0003e3d4 != '\0') {
                          FUN_0002535c(puVar8,&DAT_0003e628 + uVar3 * 0x10);
                        }
                        iVar1 = uVar3 * 0x18 + uVar5;
                        iVar6 = iVar1 + 0x20;
                        uVar14 = *(uint *)(iVar1 + 0x30);
                        if (uVar14 == *(uint *)(DAT_0003ef48 + uVar3 * 4)) {
                          FUN_0001e5a8(iVar6,uVar3,uVar14 >> 1,uVar5);
                        }
                        goto LAB_0002929e;
                      }
                    }
                    FUN_00025a10(*puVar10,puVar10,puVar8,uVar14);
                  }
                  else {
                    if ((undefined4 *)(uVar3 & 0xfffff000) <= DAT_0003ef50) {
                      puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
                      if (puVar4 == (undefined1 *)0x0) {
                        puVar11 = auStack_78;
                        puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar11);
                        if (puVar4 == (undefined1 *)0x0) {
                          puVar4 = (undefined1 *)FUN_0001f448(8);
                          local_6c = puVar4;
                          if (puVar4 == (undefined1 *)0x0) goto LAB_00028c64;
                          *puVar4 = 0;
                          *(undefined4 *)(puVar4 + 4) = 0;
                          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar4);
                          if (iVar1 != 0) goto LAB_00028c80;
                          FUN_0001f37e(&DAT_0003e498,puVar11);
                        }
                      }
                      uVar5 = *(uint *)(puVar4 + 4);
                      if (uVar5 < 4) {
                        if (uVar5 == 1) goto LAB_000292c6;
                        uVar5 = FUN_0001ee40(uVar5,0);
                      }
                      if (uVar5 != 0) {
                        iVar1 = (uVar3 >> 0xc) + 0x1e;
                        if (DAT_0003e3d4 != '\0') {
                          FUN_00008f78(puVar8,0x5a,(undefined4 *)(uVar3 & 0xfffff000));
                        }
                        iVar15 = iVar1 * 0x18 + uVar5;
                        iVar6 = iVar15 + 0x20;
                        uVar3 = *(uint *)(iVar15 + 0x30);
                        if (uVar3 == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
                          FUN_0001e740(iVar6,iVar1,uVar3 >> 1,uVar5);
                        }
LAB_0002929e:
                        *(undefined4 **)(*(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x10) * 4) =
                             puVar8;
                        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
                        iVar1 = *(int *)(uVar5 + 0x14) + 1;
                        *(int *)(uVar5 + 0x14) = iVar1;
                        if (iVar1 == 0x109) {
                          FUN_0001e888(uVar5);
                        }
                        goto LAB_000292d8;
                      }
                    }
LAB_000292c6:
                    FUN_00025ad0(*puVar10,puVar10,puVar8);
                  }
                }
LAB_000292d8:
                *(undefined4 **)(param_1 + 0x18) = puVar13;
                *(undefined4 **)(param_1 + 0xc) = local_ac;
                puVar10 = local_a8;
                goto LAB_00028b9a;
              }
              puVar8 = (undefined4 *)((uint)puVar13 & ~DAT_0003ef20);
              if (puVar8 == puVar13) {
                FUN_0002f14c(puVar8);
                goto LAB_00028b7a;
              }
              uVar3 = (uint)((int)puVar13 - (int)puVar8) >> 0xc;
              puVar9 = (undefined4 *)puVar8[(uVar3 - DAT_0003ef2c) * 3 + 8];
              if ((int)puVar9 << 0x1e < 0) {
                puVar10 = (undefined4 *)((uint)puVar9 & 0xfffff000);
                if (DAT_0003ef50 < puVar10) {
LAB_000290c0:
                  FUN_00025ad0(*puVar8,puVar8,puVar13);
                }
                else {
                  local_ac = &DAT_0003ef54;
                  puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
                  if (puVar4 == (undefined1 *)0x0) {
                    puVar11 = &DAT_0003e498;
                    puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_58);
                    if (puVar4 == (undefined1 *)0x0) {
                      puVar4 = (undefined1 *)FUN_0001f448(8);
                      local_4c = puVar4;
                      if (puVar4 == (undefined1 *)0x0) goto LAB_00028c64;
                      *puVar4 = 0;
                      *(undefined4 *)(puVar4 + 4) = 0;
                      iVar1 = FUN_0000e88c(DAT_0003ef54,puVar4);
                      if (iVar1 != 0) goto LAB_00028c80;
                      FUN_0001f37e(&DAT_0003e498,auStack_58);
                    }
                  }
                  uVar14 = *(uint *)(puVar4 + 4);
                  if (uVar14 < 4) {
                    if (uVar14 == 1) goto LAB_000290c0;
                    uVar14 = FUN_0001ee40(uVar14,0);
                  }
                  if (uVar14 == 0) goto LAB_000290c0;
                  iVar1 = ((uint)puVar9 >> 0xc) + 0x1e;
                  if (DAT_0003e3d4 != '\0') {
                    FUN_00008f78(puVar13,0x5a,puVar10);
                  }
                  iVar6 = iVar1 * 0x18 + uVar14;
                  if (*(uint *)(iVar6 + 0x30) == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
                    FUN_0001e740(iVar6 + 0x20,iVar1,*(uint *)(iVar6 + 0x30) >> 1,uVar14);
                  }
                  *(undefined4 **)(*(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) * 4) = puVar13;
                  *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
                  iVar1 = *(int *)(uVar14 + 0x14) + 1;
                  *(int *)(uVar14 + 0x14) = iVar1;
                  if (iVar1 == 0x109) {
LAB_000290ba:
                    FUN_0001e888(uVar14);
                  }
                }
                goto LAB_00028b7a;
              }
              local_ac = &DAT_0003ef54;
              puVar4 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
              if (puVar4 != (undefined1 *)0x0) {
LAB_00028f40:
                uVar14 = *(uint *)(puVar4 + 4);
                if (uVar14 < 4) {
                  if (uVar14 != 1) {
                    uVar14 = FUN_0001ee40(uVar14,0);
                    goto LAB_00028f50;
                  }
                }
                else {
LAB_00028f50:
                  if (uVar14 != 0) {
                    uVar3 = ((uint)puVar9 & 0xfff) >> 4;
                    if (DAT_0003e3d4 != '\0') {
                      FUN_0002535c(puVar13,&DAT_0003e628 + uVar3 * 0x10);
                    }
                    iVar1 = uVar3 * 0x18 + uVar14;
                    if (*(uint *)(iVar1 + 0x30) == *(uint *)(DAT_0003ef48 + uVar3 * 4)) {
                      FUN_0001e5a8(iVar1 + 0x20,uVar3,*(uint *)(iVar1 + 0x30) >> 1,uVar14);
                    }
                    *(undefined4 **)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30) * 4) = puVar13;
                    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
                    iVar1 = *(int *)(uVar14 + 0x14) + 1;
                    *(int *)(uVar14 + 0x14) = iVar1;
                    if (iVar1 == 0x109) goto LAB_000290ba;
                    goto LAB_00028b7a;
                  }
                }
                FUN_00025a10(*puVar8,puVar8,puVar13,uVar3);
                goto LAB_00028b7a;
              }
              puVar11 = auStack_68;
              local_a8 = &DAT_0003e498;
              puVar4 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar11);
              if (puVar4 != (undefined1 *)0x0) goto LAB_00028f40;
              puVar4 = (undefined1 *)FUN_0001f448(8);
              puVar10 = puVar9;
              local_5c = puVar4;
              if (puVar4 == (undefined1 *)0x0) {
LAB_00028c64:
                pcVar2 = "<jemalloc>: Error allocating TSD for tcache\n";
              }
              else {
                *puVar4 = 0;
                *(undefined4 *)(puVar4 + 4) = 0;
                iVar1 = FUN_0000e88c(DAT_0003ef54,puVar4);
                if (iVar1 == 0) {
                  FUN_0001f37e(&DAT_0003e498,puVar11);
                  goto LAB_00028f40;
                }
LAB_00028c80:
                pcVar2 = "<jemalloc>: Error setting TSD for tcache\n";
              }
              FUN_0001f598(pcVar2);
              FUN_0000d860();
LAB_00028c8e:
              FUN_0001f37e(puVar8,auStack_38);
LAB_00028c98:
              uVar3 = puVar11[1];
              if (uVar3 < 4) {
                if (uVar3 != 1) {
                  uVar3 = FUN_0001ee40(uVar3,1);
                  goto LAB_00028ca8;
                }
LAB_00028d52:
                uVar12 = FUN_000284f0();
                iVar1 = FUN_000253b4(uVar12,puVar13,1);
LAB_00028e8a:
                if (iVar1 == 0) goto LAB_000292e4;
                goto LAB_00028e92;
              }
LAB_00028ca8:
              if (uVar3 == 0) goto LAB_00028d52;
              uVar14 = (uint)(byte)(&DAT_00035200)[(int)puVar13 - 1U >> 3];
              iVar6 = uVar14 * 0x18 + uVar3;
              puVar7 = (uint *)(iVar6 + 0x20);
              uVar12 = *(undefined4 *)(&DAT_00035180 + uVar14 * 4);
              if (*(int *)(iVar6 + 0x30) == 0) {
                *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
LAB_00028cf2:
                iVar1 = FUN_0001e574(uVar3,puVar7,uVar14);
                if (iVar1 == 0) goto LAB_000292e4;
              }
              else {
                iVar1 = *(int *)(iVar6 + 0x30) + -1;
                *(int *)(iVar6 + 0x30) = iVar1;
                if (iVar1 < *(int *)(iVar6 + 0x28)) {
                  *(int *)(iVar6 + 0x28) = iVar1;
                }
                iVar1 = *(int *)(*(int *)(iVar6 + 0x34) + iVar1 * 4);
                if (iVar1 == 0) goto LAB_00028cf2;
              }
              if (DAT_0003e3d4 != '\0') {
                FUN_0002533c(iVar1,&DAT_0003e628 + uVar14 * 0x10,1);
              }
              FUN_00008f78(iVar1,0,uVar12);
              uVar14 = *puVar7;
              *puVar7 = uVar14 + 1;
              *(uint *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + (uint)(0xfffffffe < uVar14);
              iVar6 = *(int *)(uVar3 + 0x14) + 1;
              *(int *)(uVar3 + 0x14) = iVar6;
            } while (iVar6 != 0x109);
          } while( true );
        }
      }
    }
LAB_000292e4:
    uVar12 = 1;
  }
  return uVar12;
}
