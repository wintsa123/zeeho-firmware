// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0008b2c4、FUN_00094046、FUN_0009463c、VectorShiftRight，使用字符串 "NTFS"，并访问全局量 LAB_0003e1f6，根据条件分支处理。
// 名称：FUN_0003dffc
// 地址：0x3dffc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dffc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ulonglong uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  int local_38;

  pcVar5 = (char *)FUN_00094568(param_1,param_2,0,0,0x200);
  if ((pcVar5 == (char *)0x0) || (iVar6 = FUN_0008b2c4(pcVar5 + 3,"NTFS",4), iVar6 == 0)) {
    return 0xffffffff;
  }
  iVar6 = FUN_0008b2c4(pcVar5 + 0x52,"MSWIN",5);
  if ((iVar6 != 0) && (iVar6 = FUN_0008b2c4(pcVar5 + 0x52,"FAT32   ",8), iVar6 != 0)) {
    pcVar11 = pcVar5 + 0x36;
    iVar6 = FUN_0008b2c4(pcVar11,"FAT16   ",8);
    if ((iVar6 != 0) &&
       ((iVar6 = FUN_0008b2c4(pcVar11,"MSDOS",5), iVar6 != 0 &&
        (iVar6 = FUN_0008b2c4(pcVar11,"FAT12   ",8), iVar6 != 0)))) {
      if (*pcVar5 == -0x15) {
        bVar14 = pcVar5[2] == -0x70;
      }
      else {
        bVar14 = *pcVar5 == -0x17;
      }
      if (!bVar14) {
        return 0xffffffff;
      }
      if (*(short *)(pcVar5 + 0x1a) == 0) {
        return 0xffffffff;
      }
      bVar1 = pcVar5[0xd];
      if (bVar1 == 0) {
        return 0xffffffff;
      }
      if ((bVar1 - 1 & bVar1) != 0) {
        return 0xffffffff;
      }
      if (((byte)pcVar5[0x15] < 0xf8) && (pcVar5[0x15] != 0xf0)) {
        return 0xffffffff;
      }
      if (pcVar5[0x10] != '\x02') {
        return 0xffffffff;
      }
    }
  }
  uVar2 = *(ushort *)(pcVar5 + 0xb);
  uVar10 = (uint)uVar2;
  if ((((uVar10 != 0x200) && (uVar10 != 0x400)) && (uVar10 != 0x800)) && (uVar10 != 0x1000)) {
    return 0xffffffff;
  }
  uVar7 = (uint)*(ushort *)(pcVar5 + 0x13);
  if (uVar7 == 0) {
    uVar7 = *(uint *)(pcVar5 + 0x20);
  }
  uVar9 = (uint)*(ushort *)(pcVar5 + 0x16);
  if (uVar9 == 0) {
    uVar9 = *(uint *)(pcVar5 + 0x24);
  }
  uVar3 = *(ushort *)(pcVar5 + 0xe);
  uVar12 = (uint)*(ushort *)(pcVar5 + 0x11);
  iVar6 = uVar9 * (byte)pcVar5[0x10] + (uint)uVar3;
  uVar9 = 0xfff3;
  if (((uVar7 - ((uVar10 - 1) + uVar12 * 0x20) / uVar10) - iVar6) / (uint)(byte)pcVar5[0xd] < 0xfff4
     ) {
    iVar6 = FUN_00094568(param_1,0xfff3,uVar10 * iVar6,0,uVar12 << 5);
    if (iVar6 == 0) {
      return 0;
    }
    uVar18 = FUN_00094046(iVar6,uVar12);
    iVar13 = (int)uVar18;
    iVar6 = FUN_00094568(param_1,(int)((ulonglong)uVar18 >> 0x20),0,0,0x200);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    if ((iVar13 == 0) || (iVar8 = FUN_0008b2c4(iVar13,"NO NAME    ",0xb), iVar8 == 0)) {
      iVar13 = iVar6 + 0x2b;
      iVar8 = FUN_0008b2c4(iVar13,"NO NAME    ",0xb);
      if (iVar8 != 0) goto LAB_0003e1f6;
    }
    else {
LAB_0003e1f6:
      FUN_0009463c(param_1,iVar13,0xb);
    }
    iVar6 = iVar6 + 0x27;
    goto LAB_0003e21a;
  }
  uVar7 = *(uint *)(pcVar5 + 0x2c);
  iVar13 = 100;
  uVar12 = uVar10 * (byte)pcVar5[0xd];
  lVar15 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
  uVar16 = VectorShiftRight(CONCAT44(CONCAT22(uVar2,uVar2),CONCAT22(uVar2,uVar2)),0x30);
  do {
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) break;
    local_38 = (int)uVar16;
    uVar4 = (ulonglong)(byte)pcVar5[0xd] * (ulonglong)(uVar7 - 2) + lVar15;
    iVar6 = (int)(uVar4 >> 0x20);
    lVar17 = (uVar4 & 0xffffffff) * (uVar16 & 0xffffffff);
    iVar6 = FUN_00094568(param_1,iVar6,(int)lVar17,
                         local_38 * iVar6 + (int)((ulonglong)lVar17 >> 0x20),uVar12);
    if (iVar6 == 0) {
      return 0;
    }
    lVar17 = FUN_00094046(iVar6,uVar12 >> 5);
    if ((int)lVar17 != 0) goto LAB_0003e17c;
    uVar18 = FUN_00094568(param_1,(int)((ulonglong)lVar17 >> 0x20),uVar3 * uVar10 + uVar7 * 4,0,
                          uVar12);
    uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
    if ((uint *)uVar18 == (uint *)0x0) {
      return 0;
    }
    uVar7 = *(uint *)uVar18 & 0xfffffff;
  } while (uVar7 - 2 < 0xffffff5);
  lVar17 = (ulonglong)uVar9 << 0x20;
LAB_0003e17c:
  iVar13 = (int)lVar17;
  iVar6 = FUN_00094568(param_1,(int)((ulonglong)lVar17 >> 0x20),0,0,0x200);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  if ((iVar13 == 0) || (iVar8 = FUN_0008b2c4(iVar13,"NO NAME    ",0xb), iVar8 == 0)) {
    iVar13 = iVar6 + 0x47;
    iVar8 = FUN_0008b2c4(iVar13,"NO NAME    ",0xb);
    if (iVar8 != 0) goto LAB_0003e1a6;
  }
  else {
LAB_0003e1a6:
    FUN_0009463c(param_1,iVar13,0xb);
  }
  iVar6 = iVar6 + 0x43;
LAB_0003e21a:
  FUN_0003d810(param_1,iVar6,0);
  return 0;
}
