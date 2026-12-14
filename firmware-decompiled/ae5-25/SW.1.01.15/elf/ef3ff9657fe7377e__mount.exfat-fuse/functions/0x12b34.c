// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000146d0、memset、FUN_00012a40、geteuid、getegid，使用字符串 "umask"，并访问全局量 DAT_0001592b，根据条件分支处理。
// 名称：FUN_00012b34
// 地址：0x12b34
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b34(int *param_1,undefined4 param_2,undefined4 param_3)

{
  sbyte sVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  __uid_t _Var6;
  __gid_t _Var7;
  int iVar8;
  void *pvVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_r2;
  int extraout_r3;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  longlong lVar23;

  FUN_000146d0();
  memset(param_1,0,0x74);
  uVar4 = FUN_00012a40(param_3,"umask",8,0);
  iVar5 = FUN_00012a40(param_3,"dmask",8,uVar4);
  param_1[0x16] = iVar5;
  iVar5 = FUN_00012a40(param_3,"fmask",8,uVar4);
  param_1[0x17] = iVar5;
  _Var6 = geteuid();
  iVar5 = FUN_00012a40(param_3,&DAT_0001592b,10,_Var6);
  param_1[0x18] = iVar5;
  _Var7 = getegid();
  iVar5 = FUN_00012a40(param_3,&DAT_0001592f,10,_Var7);
  param_1[0x19] = iVar5;
  uVar3 = FUN_00012a8c(param_3,"noatime");
  *(undefined1 *)(param_1 + 0x1b) = uVar3;
  iVar5 = FUN_00012a40(param_3,"repair",10,0);
  if ((iVar5 == 1) || (iVar5 == 2)) {
    param_1[0x1c] = iVar5;
  }
  else {
    param_1[0x1c] = 0;
  }
  iVar5 = FUN_00012a8c(param_3,"ro");
  if (iVar5 == 0) {
    iVar5 = FUN_00012a8c(param_3,"ro_fallback");
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
  }
  else {
    iVar5 = 0;
  }
  iVar8 = FUN_00012180(param_2,iVar5);
  *param_1 = iVar8;
  if (iVar8 == 0) {
    return 0xfffffffb;
  }
  iVar8 = FUN_00012170();
  if (iVar8 == 0) {
    if (iVar5 == 2) {
      iVar5 = -1;
    }
    else {
      iVar5 = 1;
    }
    param_1[0x1a] = iVar5;
  }
  pvVar9 = malloc(0x200);
  param_1[1] = (int)pvVar9;
  if (pvVar9 == (void *)0x0) {
    pcVar10 = "failed to allocate memory for the super block";
LAB_00012c12:
    FUN_000126dc(pcVar10);
    FUN_00012afc(param_1);
    return 0xfffffff4;
  }
  memset(pvVar9,0,0x200);
  lVar23 = 0;
  iVar5 = FUN_00012354(*param_1,pvVar9,0x200);
  if (iVar5 < 0) {
LAB_00012c52:
    pcVar10 = "failed to read boot sector";
  }
  else {
    iVar8 = param_1[1];
    iVar5 = memcmp((void *)(iVar8 + 3),"EXFAT   ",8);
    if (iVar5 == 0) {
      uVar12 = (uint)*(byte *)(iVar8 + 0x6c);
      if (uVar12 < 9) {
        pcVar10 = "too small sector size: 2^%hhd";
        uVar4 = extraout_r2;
        iVar5 = extraout_r3;
LAB_00012c80:
        FUN_000126dc(pcVar10,uVar12,uVar4,iVar5,lVar23);
        goto LAB_00012c6a;
      }
      if (0x19 < *(byte *)(iVar8 + 0x6d) + uVar12) {
        pcVar10 = "too big cluster size: 2^(%hhd+%hhd)";
LAB_00012c92:
        FUN_000126dc(pcVar10);
        goto LAB_00012c6a;
      }
      iVar5 = 1 << uVar12;
      pvVar9 = malloc(iVar5 << (uint)*(byte *)(iVar8 + 0x6d));
      param_1[0x15] = (int)pvVar9;
      if (pvVar9 == (void *)0x0) {
        pcVar10 = "failed to allocate zero sector";
        goto LAB_00012c12;
      }
      iVar8 = FUN_00012354(*param_1,pvVar9,iVar5);
      if (iVar8 < 0) goto LAB_00012c52;
      iVar8 = FUN_00014af6(pvVar9,iVar5);
      iVar15 = 10;
      lVar19 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
      lVar23 = lVar19;
      do {
        iVar11 = FUN_00012354(*param_1,pvVar9,iVar5);
        if (iVar11 < 0) {
          pcVar10 = "failed to read VBR sector";
          goto LAB_00012c66;
        }
        lVar23 = VectorAdd(lVar23,lVar19,8);
        iVar8 = FUN_00014b1a(pvVar9,iVar5,iVar8);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      lVar23 = (longlong)iVar5 * 0xb;
      iVar5 = FUN_00012354(*param_1,pvVar9,iVar5);
      if (iVar5 < 0) {
        pcVar10 = "failed to read VBR checksum sector";
        goto LAB_00012c66;
      }
      iVar5 = (int)((ulonglong)lVar19 >> 0x20);
      uVar12 = (uint)lVar19;
      if (lVar19 < 0) {
        bVar18 = 0xfffffffc < uVar12;
        uVar12 = uVar12 + 3;
        iVar5 = iVar5 + (uint)bVar18;
      }
      uVar17 = 0;
      iVar15 = iVar5 >> 2;
      for (iVar11 = 0; bVar18 = uVar17 < (uVar12 >> 2 | iVar5 << 0x1e),
          iVar14 = (iVar11 - iVar15) - (uint)bVar18,
          iVar14 < 0 != (SBORROW4(iVar11,iVar15) != SBORROW4(iVar11 - iVar15,(uint)bVar18));
          iVar11 = iVar11 + (uint)bVar18) {
        iVar13 = *(int *)((int)pvVar9 + uVar17 * 4);
        if (iVar8 != iVar13) {
          FUN_000126dc("invalid VBR checksum 0x%x (expected 0x%x)",iVar13,iVar8,iVar14,lVar23);
          iVar14 = FUN_00014344(param_1);
          if ((iVar14 == 0) || (iVar14 = FUN_000143c8(param_1,pvVar9,iVar8), iVar14 == 0))
          goto LAB_00012c6a;
        }
        bVar18 = 0xfffffffe < uVar17;
        uVar17 = uVar17 + 1;
      }
      memset((void *)param_1[0x15],0,
             (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d));
      iVar5 = param_1[1];
      if ((*(char *)(iVar5 + 0x69) != '\x01') || (*(char *)(iVar5 + 0x68) != '\0')) {
        pcVar10 = "unsupported exFAT version: %hhu.%hhu";
        goto LAB_00012c92;
      }
      uVar12 = (uint)*(byte *)(iVar5 + 0x6e);
      if (uVar12 != 1) {
        pcVar10 = "unsupported FAT count: %hhu";
        uVar4 = 0;
        goto LAB_00012c80;
      }
      uVar20 = *(ulonglong *)(iVar5 + 0x48);
      uVar12 = 1 << *(sbyte *)(iVar5 + 0x6c);
      lVar19 = (ulonglong)uVar12 * (uVar20 & 0xffffffff);
      uVar17 = (int)((ulonglong)lVar19 >> 0x20) +
               (int)uVar20 * ((int)uVar12 >> 0x1f) + uVar12 * (int)(uVar20 >> 0x20);
      uVar21 = FUN_00012174(*param_1);
      uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar4 = (undefined4)((ulonglong)lVar23 >> 0x20);
      bVar18 = uVar17 <= uVar12;
      if (uVar12 == uVar17) {
        bVar18 = (uint)lVar19 <= (uint)uVar21;
      }
      if (!bVar18) {
        sVar1 = *(sbyte *)(param_1[1] + 0x6c);
        uVar21 = *(undefined8 *)(param_1[1] + 0x48);
        uVar22 = FUN_00012174(*param_1);
        FUN_00012748("file system in sectors is larger than device: %llu * %d > %llu",
                     (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                     1 << sVar1,uVar4,uVar22);
      }
      iVar5 = param_1[1];
      uVar12 = (1 << *(sbyte *)(iVar5 + 0x6c)) << *(sbyte *)(iVar5 + 0x6d);
      lVar23 = (ulonglong)uVar12 * (ulonglong)*(uint *)(iVar5 + 0x5c);
      iVar8 = *(uint *)(iVar5 + 0x5c) * ((int)uVar12 >> 0x1f) + (int)((ulonglong)lVar23 >> 0x20);
      uVar21 = FUN_00012174(*param_1);
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      bVar18 = (uint)uVar21 < (uint)lVar23;
      if ((int)((iVar5 - iVar8) - (uint)bVar18) < 0 !=
          (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar18))) {
        iVar5 = param_1[1];
        sVar1 = *(sbyte *)(iVar5 + 0x6c);
        bVar2 = *(byte *)(iVar5 + 0x6d);
        uVar4 = *(undefined4 *)(iVar5 + 0x5c);
        FUN_00012174(*param_1);
        FUN_000126dc("file system in clusters is larger than device: %u * %d > %llu",uVar4,
                     (1 << sVar1) << (uint)bVar2);
        goto LAB_00012c6a;
      }
      pvVar9 = malloc(0x240);
      param_1[3] = (int)pvVar9;
      if (pvVar9 == (void *)0x0) {
        pcVar10 = "failed to allocate root node";
        goto LAB_00012c12;
      }
      memset(pvVar9,0,0x240);
      *(undefined2 *)((int)pvVar9 + 0x2c) = 0x10;
      uVar17 = *(uint *)(param_1[1] + 0x60);
      uVar16 = *(uint *)(param_1[1] + 0x5c);
      *(undefined2 *)((int)pvVar9 + 0x40) = 0;
      *(uint *)((int)pvVar9 + 0x28) = uVar17;
      *(uint *)((int)pvVar9 + 0x18) = uVar17;
      uVar12 = 0;
      do {
        if (uVar16 == uVar12) {
          pcVar10 = "root directory cannot occupy all %d clusters";
          uVar17 = uVar16;
LAB_00012f08:
          FUN_000126dc(pcVar10,uVar17);
          uVar4 = 0;
          iVar5 = 0;
          goto LAB_00012f10;
        }
        if ((uVar17 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar17 - 2)) {
          pcVar10 = "bad cluster %#x while reading root directory";
          goto LAB_00012f08;
        }
        uVar17 = FUN_00011b3c(param_1,param_1[3]);
        uVar12 = uVar12 + 1;
      } while (uVar17 != 0xffffffff);
      uVar17 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
      lVar23 = (ulonglong)uVar17 * (ulonglong)uVar12;
      uVar4 = (undefined4)lVar23;
      iVar5 = uVar12 * ((int)uVar17 >> 0x1f) + (int)((ulonglong)lVar23 >> 0x20);
LAB_00012f10:
      iVar8 = param_1[3];
      *(undefined4 *)((int)pvVar9 + 0x30) = uVar4;
      *(int *)((int)pvVar9 + 0x34) = iVar5;
      if (*(int *)(iVar8 + 0x34) == 0 && *(int *)(iVar8 + 0x30) == 0) goto LAB_00012c6a;
      *(undefined4 *)(iVar8 + 0x38) = 0;
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      FUN_000135ec();
      iVar5 = FUN_000136fc(param_1,param_1[3]);
      if (iVar5 == 0) {
        if (param_1[2] == 0) {
          pcVar10 = "upcase table is not found";
        }
        else {
          if (param_1[6] != 0) {
            if ((int)((uint)*(ushort *)(param_1[1] + 0x6a) << 0x1e) < 0) {
              FUN_00012748("volume was not unmounted cleanly");
            }
            if (param_1[0x1a] != 0) {
              return 0;
            }
            *(ushort *)(param_1[1] + 0x6a) = *(ushort *)(param_1[1] + 0x6a) | 2;
            iVar5 = FUN_00012ac4(param_1);
            if (iVar5 == 0) {
              return 0;
            }
            goto LAB_00012f40;
          }
          pcVar10 = "clusters bitmap is not found";
        }
        FUN_000126dc(pcVar10);
      }
LAB_00012f40:
      FUN_000135f4(param_1,param_1[3]);
      FUN_00013b20(param_1);
      goto LAB_00012c6a;
    }
    pcVar10 = "exFAT file system is not found";
  }
LAB_00012c66:
  FUN_000126dc(pcVar10);
LAB_00012c6a:
  FUN_00012afc(param_1);
  return 0xfffffffb;
}
