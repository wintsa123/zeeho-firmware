// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019e60、FUN_00037860、getpid、fprintf、FUN_00024ca0，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00024f28，按多分支选择处理路径。
// 名称：FUN_00024cdc
// 地址：0x24cdc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00024cdc(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  FILE *param0;
  int iVar4;
  char *pcVar5;
  __pid_t param2;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_40;
  uint uStack_3c;
  int local_2c;

  uVar16 = 0x54;
  iVar4 = FUN_00019e60();
  if (iVar4 == 0) goto LAB_00024f28;
  uVar1 = *(ushort *)(iVar4 + 0xb);
  uVar11 = (uint)uVar1;
  if (0xf00 < uVar11 - 0x100) {
    return 1;
  }
  uVar10 = (uint)*(byte *)(iVar4 + 0xd);
  if (uVar10 < 0x21) {
    if (uVar10 == 0) {
      return 1;
    }
    switch(uVar10) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 0x10:
    case 0x20:
      goto switchD_00024d2e_caseD_1;
    default:
      goto switchD_00024d2e_caseD_3;
    }
  }
  if ((uVar10 - 0x40 & 0xbf) != 0) {
switchD_00024d2e_caseD_3:
    if (9 < (uVar10 + 0x10 & 0xff)) {
      return 1;
    }
    if (0x200000 < uVar11 << (0x100 - uVar10 & 0xff)) {
      return 1;
    }
    uVar10 = 1 << (0x100 - uVar10 & 0xff);
  }
switchD_00024d2e_caseD_1:
  if (*(short *)(iVar4 + 0xe) != 0) {
    return 1;
  }
  if (*(short *)(iVar4 + 0x11) != 0) {
    return 1;
  }
  if (*(short *)(iVar4 + 0x13) != 0) {
    return 1;
  }
  if (*(short *)(iVar4 + 0x16) != 0) {
    return 1;
  }
  if (*(int *)(iVar4 + 0x20) != 0) {
    return 1;
  }
  if (*(char *)(iVar4 + 0x10) != '\0') {
    return 1;
  }
  local_2c = (int)*(char *)(iVar4 + 0x40);
  if ((local_2c + 0x1fU & 0xff) < 0x17) {
    local_2c = 1 << (-local_2c & 0xffU);
  }
  else {
    if (local_2c < 0x21) {
      if (local_2c < 1) {
        return 1;
      }
      switch(local_2c) {
      case 1:
      case 2:
      case 4:
      case 8:
      case 0x10:
      case 0x20:
        goto switchD_00024f52_caseD_1;
      default:
        return 1;
      }
    }
    if (local_2c != 0x40) {
      return 1;
    }
switchD_00024f52_caseD_1:
    local_2c = local_2c * uVar11 * uVar10;
  }
  uVar16 = FUN_00037860(*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c),uVar10,0,uVar16)
  ;
  param0 = stderr;
  uVar13 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = *(ulonglong *)(iVar4 + 0x30);
  local_40 = (uint)uVar2;
  uStack_3c = (uint)(uVar2 >> 0x20);
  bVar15 = uStack_3c <= uVar13;
  if (uVar13 == uStack_3c) {
    bVar15 = local_40 <= (uint)uVar16;
  }
  if (!bVar15) {
    return 1;
  }
  bVar15 = *(uint *)(iVar4 + 0x3c) <= uVar13;
  if (uVar13 == *(uint *)(iVar4 + 0x3c)) {
    bVar15 = *(uint *)(iVar4 + 0x38) <= (uint)uVar16;
  }
  if (!bVar15) {
    return 1;
  }
  uVar2 = (ulonglong)(uint)uVar1 * (uVar2 & 0xffffffff);
  iVar6 = uVar1 * uStack_3c + (int)(uVar2 >> 0x20);
  lVar3 = (uVar2 & 0xffffffff) * (ulonglong)uVar10;
  uVar13 = (uint)lVar3;
  iVar14 = uVar10 * iVar6 + (int)((ulonglong)lVar3 >> 0x20);
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00024ca0("NTFS: sector_size=%u, mft_record_size=%u, sectors_per_cluster=%u, nr_clusters=%llu cluster_offset=%llu"
                 ,uVar11,local_2c,uVar10,uVar16,uVar13,iVar14);
    iVar6 = extraout_r1;
  }
  uVar16 = VectorShiftRight(CONCAT44(local_2c,local_2c),0x20);
  pcVar5 = (char *)FUN_00019e60(param_1,iVar6,uVar13,iVar14,uVar16);
  if (pcVar5 != (char *)0x0) {
    if (*pcVar5 != 'F') {
      return 1;
    }
    if (pcVar5[1] != 'I') {
      return 1;
    }
    if (pcVar5[2] != 'L') {
      return 1;
    }
    if (pcVar5[3] != 'E') {
      return 1;
    }
    uStack_3c = (uint)((ulonglong)uVar16 >> 0x20);
    uVar10 = (uint)uVar16;
    pcVar5 = (char *)FUN_00019e60(param_1,uStack_3c,uVar13 + local_2c * 3,
                                  iVar14 + (uint)CARRY4(uVar13,local_2c * 3),uVar10,uStack_3c);
    if (pcVar5 != (char *)0x0) {
      if (*pcVar5 != 'F') {
        return 1;
      }
      if (pcVar5[1] != 'I') {
        return 1;
      }
      if (pcVar5[2] != 'L') {
        return 1;
      }
      if (pcVar5[3] != 'E') {
        return 1;
      }
      if (param_3 == 0) {
        return 0;
      }
      iVar6 = 0;
      uVar13 = (uint)*(ushort *)(pcVar5 + 0x14);
      bVar15 = (0xffffffe9 < uVar13) <= uStack_3c;
      if (uStack_3c == 0xffffffe9 < uVar13) {
        bVar15 = uVar13 + 0x16 <= uVar10;
      }
      if (bVar15) {
        do {
          bVar15 = iVar6 == 0;
          piVar8 = (int *)(pcVar5 + uVar13);
          if (iVar6 == 0) {
            bVar15 = uVar13 <= *(uint *)(pcVar5 + 0x1c);
          }
          if (((!bVar15) || (uVar9 = piVar8[1], uVar9 == 0)) || (*piVar8 == -1)) break;
          if (*piVar8 == 0x60) {
            uVar1 = *(ushort *)(piVar8 + 5);
            uVar7 = piVar8[4];
            uVar12 = uVar1 + uVar7;
            uVar9 = iVar6 + (uint)CARRY4((uint)uVar1,uVar7) + (uint)CARRY4(uVar13,uVar12);
            bVar15 = uVar9 <= uStack_3c;
            if (uStack_3c == uVar9) {
              bVar15 = uVar13 + uVar12 <= uVar10;
            }
            if (bVar15) {
              FUN_00026258(param_1,(char *)((int)piVar8 + (uint)uVar1),uVar7,1);
            }
            break;
          }
          bVar15 = CARRY4(uVar13,uVar9);
          uVar13 = uVar13 + uVar9;
          iVar6 = iVar6 + (uint)bVar15;
          uVar9 = iVar6 + (uint)(0xffffffe9 < uVar13);
          bVar15 = uVar9 <= uStack_3c;
          if (uStack_3c == uVar9) {
            bVar15 = uVar13 + 0x16 <= uVar10;
          }
        } while (bVar15);
      }
      FUN_000260e0(param_1,uVar11);
      FUN_00026300(param_1,iVar4 + 0x48,8,"%016llX",*(undefined4 *)(iVar4 + 0x48),
                   *(undefined4 *)(iVar4 + 0x4c));
      return 0;
    }
  }
LAB_00024f28:
  piVar8 = __errno_location();
  if (*piVar8 == 0) {
    return 1;
  }
  return -*piVar8;
}
