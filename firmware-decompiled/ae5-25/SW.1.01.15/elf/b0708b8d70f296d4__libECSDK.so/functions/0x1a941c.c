// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove、memchr、FUN_0019a704、FUN_001a9238，使用字符串 "Write callback asked for PAUSE when not suppo…"，并访问全局量 LAB_001a9576，根据条件分支处理。
// 名称：FUN_001a941c
// 地址：0x1a941c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a941c(int *param_1,uint param_2,char *param_3,size_t param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 unaff_r6;
  int iVar11;
  undefined4 unaff_r7;
  char *pcVar12;
  undefined4 unaff_r8;
  code *pcVar13;
  undefined4 unaff_r9;
  size_t sVar14;
  undefined4 unaff_lr;
  code *local_2c;

  uVar9 = param_2 & 1;
  iVar11 = *param_1;
  if (param_4 == 0) {
    param_4 = strlen(param_3);
    if (((uVar9 != 0) && ((*(uint *)(param_1[0x9c] + 0x40) & 0xc) != 0)) &&
       ((char)param_1[0xd4] == 'A')) {
LAB_001a9576:
      if (param_4 != 0 && param_3 != (char *)0x0) {
        if ((int)((uint)*(byte *)(iVar11 + 0xdec) << 0x1f) < 0) {
          if (*param_3 == '\n') {
            param_4 = param_4 - 1;
            memmove(param_3,param_3 + 1,param_4);
            uVar4 = *(uint *)(iVar11 + 0xdf0);
            *(uint *)(iVar11 + 0xdf0) = uVar4 + 1;
            *(uint *)(iVar11 + 0xdf4) = *(int *)(iVar11 + 0xdf4) + (uint)(0xfffffffe < uVar4);
          }
          *(byte *)(iVar11 + 0xdec) = *(byte *)(iVar11 + 0xdec) & 0xfe;
          pcVar12 = memchr(param_3,0xd,param_4);
          if (pcVar12 == (char *)0x0) {
            iVar11 = *param_1;
            goto joined_r0x001a9456;
          }
        }
        else {
          pcVar12 = memchr(param_3,0xd,param_4);
          if (pcVar12 == (char *)0x0) goto LAB_001a956c;
        }
        pcVar7 = pcVar12;
        if (pcVar12 < param_3 + (param_4 - 1)) {
          pcVar8 = pcVar12;
          do {
            bVar2 = true;
            if ((*pcVar8 == '\r') && (pcVar8[1] == '\n')) {
              bVar2 = false;
            }
            pcVar12 = pcVar8 + 1;
            if (bVar2) {
              if (*pcVar8 == '\r') {
                *pcVar7 = '\n';
              }
              else {
                *pcVar7 = *pcVar8;
              }
            }
            else {
              pcVar12 = pcVar8 + 2;
              *pcVar7 = pcVar8[1];
              uVar4 = *(uint *)(iVar11 + 0xdf0);
              *(uint *)(iVar11 + 0xdf0) = uVar4 + 1;
              *(uint *)(iVar11 + 0xdf4) = *(int *)(iVar11 + 0xdf4) + (uint)(0xfffffffe < uVar4);
            }
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar12;
          } while (pcVar12 < param_3 + (param_4 - 1));
        }
        pcVar8 = pcVar7;
        if (pcVar12 < param_3 + param_4) {
          pcVar8 = pcVar7 + 1;
          if (*pcVar12 == '\r') {
            *pcVar7 = '\n';
            *(byte *)(iVar11 + 0xdec) = *(byte *)(iVar11 + 0xdec) | 1;
          }
          else {
            *pcVar7 = *pcVar12;
          }
        }
        if (pcVar8 < param_3 + param_4) {
          *pcVar8 = '\0';
        }
        iVar11 = *param_1;
        param_4 = (int)pcVar8 - (int)param_3;
      }
    }
joined_r0x001a9456:
    if (param_4 == 0) {
      return 0;
    }
LAB_001a947e:
    if (*(int *)(iVar11 + 0x114) << 0x1b < 0) goto LAB_001a8f9c;
    pcVar13 = (code *)0x0;
    sVar14 = param_4;
    if (uVar9 != 0) goto LAB_001a948a;
  }
  else if (uVar9 == 0) {
    pcVar13 = (code *)0x0;
    sVar14 = param_4;
    if ((*(uint *)(iVar11 + 0x114) & 0x10) != 0) goto LAB_001a8f9c;
  }
  else {
    if ((*(uint *)(param_1[0x9c] + 0x40) & 0xc) != 0) {
      if ((char)param_1[0xd4] == 'A') goto LAB_001a9576;
      goto LAB_001a947e;
    }
LAB_001a956c:
    if (*(int *)(iVar11 + 0x114) << 0x1b < 0) goto LAB_001a8f9c;
LAB_001a948a:
    pcVar13 = *(code **)(iVar11 + 0x5c0);
    sVar14 = param_4;
  }
  if ((param_2 & 2) == 0) {
    local_2c = (code *)0x0;
  }
  else {
    local_2c = *(code **)(iVar11 + 0x5c4);
    if ((local_2c == (code *)0x0) && (*(int *)(iVar11 + 0x580) != 0)) {
      local_2c = *(code **)(iVar11 + 0x5c0);
    }
  }
  param_4 = sVar14;
  pcVar12 = param_3;
  do {
    uVar9 = param_4;
    if (0x3fff < param_4) {
      uVar9 = 0x4000;
    }
    if (pcVar13 != (code *)0x0) {
      FUN_0019a704(iVar11,1);
      uVar4 = (*pcVar13)(pcVar12,1,uVar9,*(undefined4 *)(iVar11 + 0x578));
      FUN_0019a704(iVar11,0);
      if (uVar4 == 0x10000001) {
        if (*(int *)(param_1[0x9c] + 0x44) << 0x1b < 0) {
          FUN_001a9238(iVar11,"Write callback asked for PAUSE when not supported!");
          return 0x17;
        }
        param_3 = pcVar12;
        goto LAB_001a8f9c;
      }
      if (uVar9 != uVar4) {
        FUN_001a9238(iVar11,"Failed writing body (%zu != %zu)",uVar4,uVar9);
        return 0x17;
      }
    }
    param_4 = param_4 - uVar9;
    pcVar12 = pcVar12 + uVar9;
  } while (param_4 != 0);
  if (local_2c == (code *)0x0) {
    return 0;
  }
  FUN_0019a704(iVar11,1);
  sVar5 = (*local_2c)(param_3,1,sVar14,*(undefined4 *)(iVar11 + 0x580));
  FUN_0019a704(iVar11,0);
  if (sVar5 != 0x10000001) {
    if (sVar5 == sVar14) {
      return 0;
    }
    FUN_001a9238(iVar11,"Failed writing header");
    return 0x17;
  }
  param_2 = 2;
  param_4 = sVar14;
LAB_001a8f9c:
  iVar10 = *(int *)(iVar11 + 0xbf0);
  if (iVar10 == 0) {
LAB_001a8fb2:
    iVar3 = FUN_0019b3d8(param_3,param_4);
    if (iVar3 == 0) {
      return 0x1b;
    }
    iVar6 = *(int *)(iVar11 + 0xbf0);
    iVar10 = iVar11 + iVar10 * 0xc;
    *(int *)(iVar10 + 0xbf4) = iVar3;
    *(size_t *)(iVar10 + 0xbf8) = param_4;
    *(uint *)(iVar10 + 0xbfc) = param_2;
    *(int *)(iVar11 + 0xbf0) = iVar6 + 1;
  }
  else {
    if (param_2 == *(uint *)(iVar11 + 0xbfc)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      iVar6 = iVar11;
      do {
        iVar3 = iVar3 + 1;
        if (iVar10 == iVar3) goto LAB_001a8fb2;
        puVar1 = (uint *)(iVar6 + 0xc08);
        iVar6 = iVar6 + 0xc;
      } while (*puVar1 != param_2);
    }
    iVar3 = iVar11 + iVar3 * 0xc;
    iVar6 = *(int *)(iVar3 + 0xbf8) + param_4;
    iVar10 = (*DAT_003624e4)(*(undefined4 *)(iVar3 + 0xbf4),iVar6,&__DT_PLTGOT,DAT_003624e4,param_4,
                             unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,unaff_lr);
    if (iVar10 == 0) {
      return 0x1b;
    }
    memcpy((void *)(*(int *)(iVar3 + 0xbf8) + iVar10),param_3,param_4);
    *(int *)(iVar3 + 0xbf4) = iVar10;
    *(int *)(iVar3 + 0xbf8) = iVar6;
  }
  *(uint *)(iVar11 + 0x114) = *(uint *)(iVar11 + 0x114) | 0x10;
  return 0;
}
