// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4c90、FUN_000204c8、FUN_000c3126、FUN_000c4cb4，使用字符串 "40 MHz affected channel range: [%d,%d] MHz"，并访问全局量 LAB_000c4ea6，根据条件分支处理。
// 名称：FUN_000c4de4
// 地址：0xc4de4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4de4(int param_1,int *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int local_1d0;
  int local_1cc;
  undefined1 auStack_1c8 [64];
  ushort *local_188;
  int local_184;

  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (param_3 == 0) {
      return 0;
    }
    if ((param_4 != 0) && (param_3 != param_4)) {
      local_1d0 = param_4;
      local_1cc = param_3;
      iVar7 = FUN_000c4c90();
      uVar15 = 0;
      iVar8 = FUN_000c4c90(param_1,local_1d0);
      iVar12 = (iVar7 + iVar8) / 2;
      iVar14 = iVar12 + -0x19;
      iVar12 = iVar12 + 0x19;
      FUN_000204c8(2,"40 MHz affected channel range: [%d,%d] MHz",iVar14,iVar12);
      do {
        if ((uint)param_2[1] <= uVar15) {
          return 1;
        }
        iVar10 = *(int *)(*param_2 + uVar15 * 4);
        iVar11 = *(int *)(iVar10 + 0xc);
        if (((iVar14 <= iVar11) && (iVar11 <= iVar12)) && (iVar7 != iVar11)) {
          FUN_000c3126(iVar10 + 0x50,*(undefined4 *)(iVar10 + 0x48),auStack_1c8,0);
          if (local_188 == (ushort *)0x0) {
            uVar16 = *(undefined4 *)(iVar10 + 0xc);
            uVar1 = *(undefined1 *)(iVar10 + 5);
            uVar2 = *(undefined1 *)(iVar10 + 4);
            uVar3 = *(undefined1 *)(iVar10 + 9);
            uVar4 = *(undefined1 *)(iVar10 + 8);
            uVar5 = *(undefined1 *)(iVar10 + 7);
            uVar6 = *(undefined1 *)(iVar10 + 6);
            pcVar9 = "Found overlapping legacy BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d";
LAB_000c4ea6:
            FUN_000204c8(2,pcVar9,uVar2,uVar1,uVar6,uVar5,uVar4,uVar3,uVar16);
            FUN_000204c8(2,"Overlapping 20 MHz BSS is found");
            return 0;
          }
          if ((local_184 != 0) && ((*(byte *)(local_184 + 1) & 3) == 0)) {
            uVar16 = *(undefined4 *)(iVar10 + 0xc);
            uVar1 = *(undefined1 *)(iVar10 + 5);
            uVar2 = *(undefined1 *)(iVar10 + 4);
            uVar3 = *(undefined1 *)(iVar10 + 9);
            uVar4 = *(undefined1 *)(iVar10 + 8);
            uVar5 = *(undefined1 *)(iVar10 + 7);
            uVar6 = *(undefined1 *)(iVar10 + 6);
            pcVar9 = "Found overlapping 20 MHz HT BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d";
            goto LAB_000c4ea6;
          }
        }
        FUN_000c4cb4(iVar10,&local_1cc,&local_1d0);
        if (local_1d0 == 0) {
          if ((iVar14 <= iVar11) && (iVar11 <= iVar12)) {
            iVar13 = iVar11;
LAB_000c4f04:
            iVar17 = local_1cc;
            iVar18 = local_1d0;
            FUN_000204c8(2,"Neighboring BSS: %02x:%02x:%02x:%02x:%02x:%02x freq=%d pri=%d sec=%d",
                         *(undefined1 *)(iVar10 + 4),*(undefined1 *)(iVar10 + 5),
                         *(undefined1 *)(iVar10 + 6),*(undefined1 *)(iVar10 + 7),
                         *(undefined1 *)(iVar10 + 8),*(undefined1 *)(iVar10 + 9),
                         *(undefined4 *)(iVar10 + 0xc),local_1cc,local_1d0);
            if ((local_1d0 != 0) && ((iVar7 != iVar11 || (iVar8 != iVar13)))) {
              if (iVar11 < iVar13) {
                uVar16 = 0x2b;
              }
              else {
                uVar16 = 0x2d;
              }
              FUN_000204c8(2,
                           "40 MHz pri/sec mismatch with BSS %02x:%02x:%02x:%02x:%02x:%02x <%d,%d> (chan=%d%c) vs. <%d,%d>"
                           ,*(undefined1 *)(iVar10 + 4),*(undefined1 *)(iVar10 + 5),
                           *(undefined1 *)(iVar10 + 6),*(undefined1 *)(iVar10 + 7),
                           *(undefined1 *)(iVar10 + 8),*(undefined1 *)(iVar10 + 9),iVar11,iVar13,
                           local_1cc,uVar16,iVar7,iVar8);
              return 0;
            }
            FUN_000c3126(iVar10 + 0x50,*(undefined4 *)(iVar10 + 0x48),auStack_1c8,0);
            if ((local_188 != (ushort *)0x0) && ((int)((uint)*local_188 << 0x11) < 0)) {
              FUN_000204c8(2,
                           "40 MHz Intolerant is set on channel %d in BSS %02x:%02x:%02x:%02x:%02x:%02x"
                           ,iVar11,*(undefined1 *)(iVar10 + 4),*(undefined1 *)(iVar10 + 5),
                           *(undefined1 *)(iVar10 + 6),*(undefined1 *)(iVar10 + 7),
                           *(undefined1 *)(iVar10 + 8),*(undefined1 *)(iVar10 + 9),iVar17,iVar18);
              return 0;
            }
          }
        }
        else {
          if (local_1d0 < local_1cc) {
            iVar13 = iVar11 + -0x14;
          }
          else {
            iVar13 = iVar11 + 0x14;
          }
          if (((iVar14 <= iVar11) && (iVar11 <= iVar12)) ||
             ((iVar14 <= iVar13 && (iVar13 <= iVar12)))) goto LAB_000c4f04;
        }
        uVar15 = uVar15 + 1;
      } while( true );
    }
  }
  return 0;
}
