// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000a3980、FUN_00065b30、av_mallocz、FUN_0002dc08，操作全局量 LAB_00066884、LAB_00066406，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066338
// 地址：0x66338
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00066338(int param_1,ushort *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  ushort *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 *__s;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  int *piVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  undefined8 uVar21;
  undefined4 *local_534;
  int local_530;
  int local_52c;
  ushort *local_514;
  undefined4 local_510 [2];
  undefined1 auStack_508 [136];
  undefined1 *local_480;
  undefined4 local_47c;
  int local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined1 auStack_468 [1092];

  __s = auStack_468;
  puVar20 = (ushort *)((int)param_2 + param_3 + -4);
  iVar12 = *(int *)(param_1 + 0x30);
  memset(__s,0,0x440);
  if (puVar20 <= param_2) {
    return;
  }
  if (puVar20 <= param_2 + 2) {
    return;
  }
  if (puVar20 <= (ushort *)((int)param_2 + 5)) {
    return;
  }
  if (puVar20 <= param_2 + 3) {
    return;
  }
  if (puVar20 <= (ushort *)((int)param_2 + 7)) {
    return;
  }
  if ((char)*param_2 != '\x02') {
    return;
  }
  if ((*(int *)(iVar12 + 0x60) == 0) && (*(int *)(iVar12 + 0x58) != 0)) {
    return;
  }
  puVar19 = (ushort *)
            ((*(ushort *)((int)param_2 + 3) & 0xff) << 8 |
            (uint)(*(ushort *)((int)param_2 + 3) >> 8));
  if (*(int *)(iVar12 + 0x5c) == 0) {
    iVar5 = *(int *)(*(int *)(iVar12 + 4) + 0x450);
    if (iVar5 != 0) {
      puVar8 = (undefined4 *)(*(int *)(*(int *)(iVar12 + 4) + 0x454) + -4);
      iVar9 = 0;
      do {
        puVar8 = puVar8 + 1;
        iVar9 = iVar9 + 1;
        if (puVar19 == *(ushort **)*puVar8) {
          ((undefined4 *)*puVar8)[4] = 0;
          break;
        }
      } while (iVar5 != iVar9);
    }
    if (*(int *)(iVar12 + 0x68) != 0) {
      puVar11 = *(undefined4 **)(iVar12 + 0x6c);
      puVar8 = puVar11 + *(int *)(iVar12 + 0x68) * 0x43;
      do {
        if (puVar19 == (ushort *)*puVar11) {
          puVar11[1] = 0;
          puVar11[0x42] = 0;
        }
        puVar11 = puVar11 + 0x43;
      } while (puVar8 != puVar11);
    }
  }
  if (puVar20 <= (ushort *)((int)param_2 + 9)) {
    return;
  }
  uVar7 = (param_2[4] & 0x1f) << 8 | (uint)(param_2[4] >> 8);
  if (*(int *)(iVar12 + 0x68) != 0) {
    puVar8 = *(undefined4 **)(iVar12 + 0x6c);
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      if (puVar19 == (ushort *)*puVar8) {
        uVar14 = puVar8[1];
        if (uVar14 < 0x40) {
          if (uVar14 == 0) goto LAB_00066884;
          puVar2 = puVar8 + 1;
          puVar1 = puVar2 + uVar14;
          goto LAB_00066406;
        }
        break;
      }
      puVar8 = puVar8 + 0x43;
    } while (*(int *)(iVar12 + 0x68) != iVar5);
  }
  goto LAB_0006640e;
  while (puVar1 != puVar2) {
LAB_0006665e:
    puVar2 = puVar2 + 1;
    if (uVar14 == *puVar2) goto LAB_00066666;
  }
LAB_000667c4:
  puVar11[1] = uVar6 + 1;
  puVar11[uVar6 + 2] = uVar14;
LAB_00066666:
  FUN_000a3980(iVar9,puVar19,*puVar8);
  puVar18 = local_514;
  if (puVar20 <= (ushort *)((int)local_514 + 1)) goto LAB_00066722;
  puVar18 = local_514 + 1;
  puVar16 = (ushort *)((int)puVar18 + ((*local_514 & 0xf) << 8 | (uint)(*local_514 >> 8)));
  if (puVar20 < puVar16) goto LAB_00066722;
  local_514 = puVar18;
  if (local_534 == (undefined4 *)0x0 || (cVar4 != -0x7d || local_52c != 0x564d4448)) {
    do {
      uVar21 = FUN_00065b30(*(undefined4 *)(iVar12 + 4),puVar8,cVar4,&local_514,puVar16,__s,
                            local_530,uVar14,iVar12);
    } while (-1 < (int)uVar21);
    puVar3 = (ushort *)((ulonglong)uVar21 >> 0x20);
  }
  else {
    while( true ) {
      iVar5 = FUN_00065b30(*(undefined4 *)(iVar12 + 4),puVar8,0x83,&local_514,puVar16,__s,local_530,
                           uVar14,iVar12);
      puVar3 = puVar19;
      if (iVar5 < 0) break;
      if ((undefined4 *)local_534[6] != (undefined4 *)0x0) {
        FUN_000a3980(*(undefined4 *)(iVar12 + 4),puVar19,*(undefined4 *)local_534[6]);
        *(undefined4 *)(*(int *)(local_534[6] + 8) + 0x34) = *(undefined4 *)(puVar8[2] + 0x34);
      }
    }
  }
  if (puVar20 == puVar16) goto code_r0x000666e8;
  goto LAB_000665c6;
code_r0x000666e8:
  puVar18 = puVar16;
  if ((*(int *)(iVar12 + (uVar7 + 0x81c) * 4) == 0) &&
     (iVar12 = iVar12 + uVar7 * 4, *(int *)(iVar12 + 0x2070) == 0)) {
    local_514 = puVar16;
    puVar2 = (uint *)av_mallocz(0x38);
    puVar18 = local_514;
    if (puVar2 != (uint *)0x0) {
      *(uint **)(iVar12 + 0x2070) = puVar2;
      *puVar2 = uVar7;
      puVar2[6] = 2;
      puVar2[4] = 0xff;
      puVar2[5] = 0;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
    }
  }
  goto LAB_00066722;
  while (puVar1 != puVar2) {
LAB_00066406:
    puVar2 = puVar2 + 1;
    if (uVar7 == *puVar2) goto LAB_0006640e;
  }
LAB_00066884:
  puVar8[1] = uVar14 + 1;
  puVar8[uVar14 + 2] = uVar7;
LAB_0006640e:
  iVar5 = *(int *)(iVar12 + 4);
  if (*(int *)(iVar5 + 0x450) != 0) {
    iVar9 = 0;
    puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x454) + -4);
    do {
      puVar8 = puVar8 + 1;
      iVar9 = iVar9 + 1;
      if (puVar19 == *(ushort **)*puVar8) {
        ((undefined4 *)*puVar8)[8] = uVar7;
        break;
      }
    } while (iVar9 != *(int *)(iVar5 + 0x450));
  }
  if ((ushort *)((int)param_2 + 0xb) < puVar20) {
    local_514 = (ushort *)0xffe;
    uVar6 = (uint)param_2[5] << 8;
    uVar14 = (uint)(param_2[5] >> 8);
    uVar15 = uVar6 & 0xfff | uVar14;
    if (((uVar6 | uVar14) & 0xffe) == 0) {
      puVar16 = (ushort *)(uVar15 + (int)(param_2 + 6));
      if (puVar16 < puVar20) {
        local_530 = 0;
        local_52c = 0;
        goto LAB_00066582;
      }
    }
    else {
      local_530 = 0;
      local_52c = 0;
      local_514 = param_2 + 6;
      do {
        while( true ) {
          if (local_514 < puVar20) {
            cVar4 = (char)*local_514;
            if ((ushort *)((int)local_514 + 1) < puVar20) {
              uVar14 = (uint)*(byte *)((int)local_514 + 1);
              local_514 = local_514 + 1;
            }
            else {
              uVar14 = 0xb7;
              local_514 = (ushort *)((int)local_514 + 1);
            }
          }
          else {
            uVar14 = 0xb7;
            cVar4 = -0x49;
          }
          if ((int)(uVar15 - 1) <= (int)uVar14) goto LAB_00066576;
          uVar15 = uVar15 - (uVar14 + 2);
          if (cVar4 != '\x1d') break;
          if (local_514 < puVar20) {
            if ((ushort *)((int)local_514 + 1) < puVar20) {
              local_514 = local_514 + 1;
            }
            else {
              local_514 = (ushort *)((int)local_514 + 1);
            }
          }
          uVar10 = *(undefined4 *)(iVar12 + 4);
          uVar14 = uVar14 - 2 & 0xff;
          iVar5 = FUN_0002dc08(auStack_508,local_514,uVar14,0,0,0,0,0);
          if (-1 < iVar5) {
            local_470 = 0;
            local_480 = __s + local_530 * 0x44;
            local_474 = 0x10;
            local_47c = 0;
            local_478 = 0;
            local_510[0] = uVar10;
            uVar21 = avio_seek(auStack_508,uVar10,0,0,1);
            FUN_00063ce8(local_510,2,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar14,2);
            local_530 = local_478;
          }
          local_514 = (ushort *)((int)local_514 + uVar14);
          if ((int)uVar15 < 2) goto LAB_00066576;
        }
        puVar16 = local_514;
        if (3 < uVar14 && cVar4 == '\x05') {
          puVar16 = local_514 + 2;
          local_52c = *(int *)local_514;
          uVar14 = uVar14 - 4 & 0xff;
        }
        local_514 = (ushort *)((int)puVar16 + uVar14);
      } while (1 < (int)uVar15);
LAB_00066576:
      puVar16 = (ushort *)(uVar15 + (int)local_514);
      puVar18 = puVar16;
      if (puVar16 < puVar20) {
        iVar5 = *(int *)(iVar12 + 4);
LAB_00066582:
        if (*(int *)(iVar5 + 0x18) == 0) {
          *(undefined4 *)(iVar12 + 0x44) = 2;
        }
        puVar3 = local_514;
        if (*(int *)(iVar12 + 0x68) != 0) {
          puVar8 = *(undefined4 **)(iVar12 + 0x6c);
          iVar5 = 0;
          do {
            puVar3 = (ushort *)*puVar8;
            iVar5 = iVar5 + 1;
            if (puVar19 == puVar3) {
              puVar8[0x42] = 1;
              break;
            }
            puVar8 = puVar8 + 0x43;
          } while (iVar5 != *(int *)(iVar12 + 0x68));
        }
LAB_000665c6:
        cVar4 = (char)*puVar16;
        puVar18 = (ushort *)((int)puVar16 + 1);
        if (puVar16 + 1 < puVar20) {
          local_514 = (ushort *)((int)puVar16 + 3);
          uVar14 = (*(ushort *)((int)puVar16 + 1) & 0x1f) << 8 |
                   (uint)(*(ushort *)((int)puVar16 + 1) >> 8);
          puVar18 = local_514;
          if (*(uint *)(iVar12 + 0xa070) != uVar14) {
            piVar17 = *(int **)(iVar12 + (uVar14 + 0x81c) * 4);
            if (piVar17 == (int *)0x0) {
              if (cVar4 != '\x13') goto LAB_00066764;
LAB_000667a6:
              iVar5 = FUN_000a4474(*(undefined4 *)(iVar12 + 4),uVar14);
              if (iVar5 < 0) {
                puVar8 = (undefined4 *)avformat_new_stream(*(undefined4 *)(iVar12 + 4),0);
                puVar18 = local_514;
                if (puVar8 == (undefined4 *)0x0) goto LAB_00066722;
                puVar8[1] = uVar14;
                iVar9 = *(int *)(iVar12 + 4);
                local_534 = (undefined4 *)0x0;
                *(undefined4 *)(puVar8[2] + 8) = 2;
              }
              else {
                iVar9 = *(int *)(iVar12 + 4);
                puVar8 = *(undefined4 **)(*(int *)(iVar9 + 0x1c) + iVar5 * 4);
                puVar18 = local_514;
                if (puVar8 == (undefined4 *)0x0) goto LAB_00066722;
                local_534 = (undefined4 *)0x0;
              }
            }
            else {
              if (piVar17[6] == 0) {
                local_534 = (undefined4 *)piVar17[8];
                puVar8 = (undefined4 *)local_534[5];
                if (puVar8 == (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)avformat_new_stream(local_534[4],0);
                  local_534[5] = puVar8;
                  puVar18 = local_514;
                  if (puVar8 != (undefined4 *)0x0) goto LAB_00066784;
                  goto LAB_00066722;
                }
                iVar5 = local_534[2];
              }
              else {
                if (cVar4 == '\x13') goto LAB_000667a6;
                iVar5 = *piVar17;
                if (piVar17[6] == 1) {
                  av_freep(piVar17 + 9,puVar3);
                }
                av_free(piVar17);
                *(undefined4 *)(iVar12 + (iVar5 + 0x81c) * 4) = 0;
LAB_00066764:
                local_534 = (undefined4 *)FUN_00063474(iVar12,uVar14,uVar7);
                puVar18 = local_514;
                if (local_534 == (undefined4 *)0x0) goto LAB_00066722;
                puVar8 = (undefined4 *)avformat_new_stream(local_534[4],0);
                puVar18 = local_514;
                if (puVar8 == (undefined4 *)0x0) goto LAB_00066722;
LAB_00066784:
                puVar8[1] = *local_534;
                iVar5 = local_534[2];
              }
              if (iVar5 == 0) {
                FUN_00064288(puVar8,local_534,cVar4,local_52c);
              }
              iVar9 = *(int *)(iVar12 + 4);
            }
            if (*(int *)(iVar12 + 0x68) != 0) {
              puVar11 = *(undefined4 **)(iVar12 + 0x6c);
              iVar5 = 0;
              do {
                iVar5 = iVar5 + 1;
                if (puVar19 == (ushort *)*puVar11) {
                  uVar6 = puVar11[1];
                  if (uVar6 < 0x40) {
                    puVar2 = puVar11 + 1;
                    puVar1 = puVar2 + uVar6;
                    if (uVar6 != 0) goto LAB_0006665e;
                    goto LAB_000667c4;
                  }
                  break;
                }
                puVar11 = puVar11 + 0x43;
              } while (iVar5 != *(int *)(iVar12 + 0x68));
            }
            goto LAB_00066666;
          }
        }
      }
LAB_00066722:
      local_514 = puVar18;
      if (0 < local_530) {
        puVar13 = __s + local_530 * 0x44;
        do {
          puVar8 = (undefined4 *)(__s + 8);
          __s = __s + 0x44;
          av_free(*puVar8);
        } while (puVar13 != __s);
        return;
      }
    }
  }
  return;
}
