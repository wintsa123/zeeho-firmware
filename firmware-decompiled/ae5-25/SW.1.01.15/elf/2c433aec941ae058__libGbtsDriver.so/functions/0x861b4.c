// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000861b4
// 地址：0x861b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000866cc) overlaps instruction at (ram,0x000866ca)
    */
/* WARNING: Removing unreachable block (ram,0x00086540) */
/* WARNING: Removing unreachable block (ram,0x00086542) */
/* WARNING: Removing unreachable block (ram,0x0008654e) */
/* WARNING: Removing unreachable block (ram,0x000866cc) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00000000 : 0x000866ee */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_000861b4(undefined1 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  undefined4 uVar8;
  undefined4 extraout_r3_00;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r9;
  undefined4 unaff_r11;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  uint *puVar13;
  undefined2 unaff_pc;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined1 **ppuVar17;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined8 extraout_d5;
  undefined8 in_d16;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;

  _uRam00000000 =
       (undefined4 *)CONCAT22(uRam00000002,CONCAT11(uRam00000000._1_1_,(undefined1)uRam00000000));
  ppuVar17 = (undefined1 **)((int)register0x00000054 + -0x10);
  iVar5 = *(int *)(param_1 + 0x50);
  uVar10 = _DAT_8d7ba0d0 * (*(ushort *)(iVar5 + 8) + 1);
  if ((param_1[0xf] == '\0') &&
     ((*(char *)(iVar5 + 0xc2) != '\0' || (*(char *)(iVar5 + 0xc3) != '\0')))) {
    if (((uint)DAT_0069a008 <= (uint)*(ushort *)(iVar5 + 8)) &&
       ((*(char *)(iVar5 + 0xc2) == '\0' ||
        (uVar6 = func_0x000138fc(*(undefined2 *)(param_1 + 0x90),*(undefined2 *)(param_1 + 0x8e)),
        param_4 = extraout_r3, uVar10 < uVar6)))) {
      HintPreloadData(*(int *)(param_1 + 0x50) + 0xc4c);
      uStack_18 = (uint)param_1 >> 0x14;
      uStack_20 = 0x8ef8b4b1;
      ppuVar17 = &puStack_24;
      puStack_24 = param_1;
      puStack_1c = param_1;
    }
    unaff_r7 = (uint)*(byte *)(unaff_r6 + 0x17);
  }
  iVar5 = param_4 * 0x80;
  *param_1 = (char)iVar5;
  iVar11 = unaff_r7 << 2;
  *param_1 = (char)iVar5;
  bVar15 = SBORROW4(iVar11,0xbd);
  while( true ) {
    coprocessor_storelong(5,in_cr0,unaff_r9);
    iVar11 = iVar11 * 0x20000;
    if (iVar11 == 0) break;
    *(short *)(unaff_r7 + 0x26) = (short)iVar5;
    *ppuVar17 = (undefined1 *)iVar11;
    unaff_r9 = unaff_r9 + 0x11c;
    if (iVar11 < 0 != bVar15) {
      puVar9 = *(undefined4 **)(iVar11 + 4);
      uVar12 = *(undefined4 *)(iVar11 + 8);
      iVar5 = *(int *)(iVar11 + 0xc);
      uVar8 = *(undefined4 *)(iVar5 + 0x14);
      _DAT_00002078 = (undefined2)iVar5;
      *puVar9 = &DAT_0008624c;
      puVar9[1] = uVar8;
      puVar9[2] = puVar9;
      puVar9[3] = uVar12;
      puVar9[4] = 0x206a;
      puVar9[5] = iVar5;
      *(undefined2 *)(iVar5 + 0x26) = 0x624c;
      _DAT_00000082 = 0x206a;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  ppuVar17[-1] = (undefined1 *)unaff_r7;
  ppuVar17[-2] = (undefined1 *)unaff_r6;
  ppuVar17[-3] = (undefined1 *)0x0;
  ppuVar17[-4] = param_1;
  ppuVar17[-5] = (undefined1 *)param_4;
  uVar10 = *(uint *)(param_1 + iVar5);
  iVar11 = unaff_r6 * 8;
  *(undefined1 **)param_1 = param_1;
  ppuVar17[-0x7e] = (undefined1 *)unaff_r7;
  ppuVar17[-0x7f] = (undefined1 *)unaff_r6;
  ppuVar17[-0x80] = (undefined1 *)0x0;
  ppuVar17[-0x81] = param_1;
  puVar13 = (uint *)(ppuVar17 + -0x82);
  *puVar13 = param_4;
  *(short *)((uVar10 & param_4) + 0x20) = (short)(uVar10 & param_4);
  uVar10 = _DAT_f894b1a8;
  iVar5 = _DAT_f894b1a0;
  uVar12 = _DAT_f894b19c;
  uVar8 = _DAT_f894b198;
  *(char *)(_DAT_f894b1a0 + 0x123) = (char)_DAT_f894b1ac;
  if (*(char *)(iVar5 + 0x81) == '\x03') {
LAB_00086372:
    uVar3 = DAT_00bd7051;
  }
  else {
    uVar8 = func_0x0001387a(*(undefined1 *)(iVar5 + 0xe),iVar11,uVar8,uVar12);
    uVar6 = func_0x0001378a(uVar8,*(undefined4 *)(iVar5 + 0xa4));
    if ((*(ushort *)(iVar5 + 0x9e) != 0) && (*(ushort *)(iVar5 + 0x9e) <= uVar6)) {
      func_0x0000a9e2(uVar10);
      *(undefined1 *)(iVar5 + 0x81) = 3;
      func_0x00014c84(iVar5);
      func_0x0000dc90(5,uVar10 & 0xffff);
      return;
    }
    if (*(char *)(iVar5 + 0x81) == '\x03') goto LAB_00086372;
    if (((*(ushort *)(iVar5 + 0x124) <= uVar6) ||
        (((iVar7 = func_0xfffd59b8(*(undefined1 *)(iVar5 + 0xe)), iVar7 != 0 &&
          ((uint)DAT_202c5700 * (uint)*(ushort *)(iVar11 + 0xce) <= uVar6)) ||
         (iVar7 = func_0x0000a9b8(iVar5), iVar7 != 0)))) ||
       (iVar7 = FUN_000861c2(iVar5), iVar7 != 0)) {
      *(undefined1 *)(iVar5 + 0x12) = DAT_00bd7053;
      *(int *)(*(int *)(iVar5 + 0x50) + 0x108) = *(int *)(*(int *)(iVar5 + 0x50) + 0x108) + 1;
      goto LAB_00086378;
    }
    if ((*(char *)(iVar5 + 0x81) != '\0') || (2 < *(byte *)(*(byte *)(iVar5 + 0xe) + 0x20382000)))
    goto LAB_00086372;
    uVar3 = DAT_00bd7052;
  }
  *(undefined1 *)(iVar5 + 0x12) = uVar3;
LAB_00086378:
  iVar7 = func_0x000153da(iVar5);
  uVar4 = 0;
  if (iVar7 != 0) {
    bVar1 = *(byte *)(iVar5 + 0x20);
    uVar2 = *(ushort *)(iVar11 + 0xcc);
    coprocessor_moveto2(8,0xc,unaff_r11,extraout_r12,in_cr12);
    *(ushort *)(uVar2 + 0x30) = uVar2;
    iVar11 = *(int *)(iVar5 + 0x10);
    *(ushort *)(uVar2 + 0x20) = uVar2;
    iVar5 = (int)ppuVar17[0x76];
    ppuVar17[-0x83] = (undefined1 *)0x8637f;
    ppuVar17[-0x84] = (undefined1 *)iVar11;
    ppuVar17[-0x85] = (undefined1 *)iVar5;
    iVar11 = *(int *)(iVar5 + 0xc);
    iVar5 = *(int *)(iVar5 + 0x10);
    ppuVar17[-0x86] = (undefined1 *)0x8637f;
    ppuVar17[-0x87] = (undefined1 *)iVar5;
    ppuVar17[-0x88] = (undefined1 *)(uint)bVar1;
    puVar13 = (uint *)(ppuVar17 + -0x89);
    *puVar13 = 0x863a8;
    iVar5 = *(int *)(iVar11 + 4);
    uVar10 = *(uint *)(iVar11 + 0xc);
    uVar4 = (undefined2)(iVar5 << 5);
  }
  *(undefined2 *)(iVar5 + 0x20) = uVar4;
  _DAT_00000068 = (undefined2)uVar10;
  _DAT_00000102 = _DAT_00000068;
  if (*(char *)(uVar10 + 0xb) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar7 = iVar5 + 0x46;
  _SUB_00000012 = (undefined2)iVar5;
  *(undefined1 *)(uVar10 + 1) = 0;
  uVar10 = _DAT_f88465d8;
  iVar5 = _DAT_f88465d0;
  VectorRoundHalvingAdd(extraout_d5,in_d16,1,1);
  iVar11 = FUN_000863d8(_DAT_f88465d0,iVar7,_DAT_f88465c8,_DAT_f88465cc);
  uVar6 = extraout_r2;
  if (iVar11 != 0) {
    iVar7 = 1;
    if (*(char *)(iVar5 + 0x81) == '\0') {
      *(undefined1 *)(iVar5 + 0x13) = 3;
      *(undefined1 *)(iVar5 + 0x21) = 1;
      if ((*(char *)(iVar5 + 0x121) != '\0') && ((int)((uint)*(byte *)(iVar5 + 0x8b) << 0x1e) < 0))
      {
        *(short *)(iVar5 + 0x9e) = *(short *)(*(int *)(iVar5 + 0x50) + 0x1e) << 4;
        uVar8 = func_0x00013888(*(undefined1 *)(iVar5 + 0xe));
        *(undefined4 *)(iVar5 + 0xa4) = uVar8;
        *(byte *)(iVar5 + 0x8b) = *(byte *)(iVar5 + 0x8b) | 4;
      }
      uVar10 = *(uint *)(iVar5 + 0x18);
      if (*(char *)(iVar5 + 0x20) != '\0') {
        uVar10 = uVar10 ^ 0x4000000;
      }
      uVar10 = FUN_0001ae74(uVar10,*(undefined2 *)(iVar5 + 0x1e));
      if (*(ushort *)(iVar5 + 0x1c) != uVar10) {
        uVar4 = (undefined2)uVar10;
        *(undefined2 *)(iVar5 + 0x1c) = uVar4;
        *(undefined2 *)(*(int *)(iVar5 + 0x50) + 0xd0) = uVar4;
        *(undefined2 *)(*(int *)(iVar5 + 0x50) + 0xcc) = uVar4;
      }
    }
    uVar10 = func_0x00013798(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x104));
    func_0x0000955c(iVar5,uVar10 / *(ushort *)(*(int *)(iVar5 + 0x50) + 0xce));
    *(undefined4 *)(iVar5 + 0x104) = *(undefined4 *)(iVar5 + 0x18);
    FUN_0002ee54(*(undefined4 *)(iVar5 + 0x50));
    func_0x0000acee(iVar5);
    *(undefined1 *)(iVar5 + 0x109) = 0;
    *(undefined1 *)(iVar5 + 0x127) = 0;
    FUN_00086424(iVar5);
    if (((-1 < *(int *)(*(int *)(iVar5 + 0x50) + 0x40) << 0x14) && (_DAT_202c8400 << 0x1b < 0)) &&
       (*(char *)(iVar5 + 0x81) != '\0')) {
      coprocessor_moveto2(8,0xc,iVar5,extraout_r12_00,in_cr12);
      FUN_00019f8c(&DAT_0008687c);
      FUN_00019f8c(0xe9,0x24);
      FUN_00019f8c(0x10d,0x14);
      DAT_00000121 = 0;
      *(undefined1 *)(iVar5 + 0x10) = 0x16;
      *(undefined1 *)(iVar5 + 0x11) = 0;
      if (*(byte *)(*(byte *)(iVar5 + 0xe) + 0x31000d2c) < 3) {
        uVar3 = DAT_7ff42023;
      }
      else {
        uVar3 = DAT_7ff42022;
      }
      *(undefined1 *)(iVar5 + 0x12) = uVar3;
      *(undefined1 *)(iVar5 + 0xe) = DAT_000000d9;
      *(undefined1 *)(iVar5 + 0xf) = DAT_000000da;
      *(undefined2 *)(iVar5 + 0x1c) = _DAT_000000cd;
      uVar10 = (uint)_DAT_000000cf;
      do {
        *(short *)(iVar5 + 0x1e) = (short)uVar10;
        *(undefined1 *)(iVar5 + 0x20) = DAT_000000dd;
        func_0x00009116(iVar5,_DAT_000000d5);
        *(undefined4 *)(iVar5 + 0x50) = 1;
        *(undefined1 *)(iVar5 + 0x7b) = 0;
        *(undefined1 *)(iVar5 + 0x7a) = 2;
        *(undefined1 *)(iVar5 + 0x83) = 0;
        uVar4 = 1;
        if (DAT_02ea4040 == '\0') {
          *(undefined1 *)(iVar5 + 0xa2) = 1;
          uVar4 = 8;
        }
        *(undefined2 *)(iVar5 + 0xa0) = uVar4;
        uVar10 = (uint)*(byte *)(iVar5 + 0xf);
        bVar15 = uVar10 != 0;
        bVar16 = SBORROW4(uVar10,1);
        bVar14 = uVar10 == 1;
        if (!bVar14) goto LAB_000866ce;
        _DAT_00000053 = (undefined2)(((uint)_DAT_1df89400 * (uint)DAT_00f8c948 + 0x270) / 0x271);
        iVar7 = *(int *)(iVar5 + 0x50);
        uVar10 = (uint)_DAT_30280101;
        iVar11 = (uint)_DAT_1df89400 * (uint)DAT_00f8c948;
        while( true ) {
          bVar14 = iVar11 == 0;
          *(undefined2 *)(iVar7 + 0xc4c) = unaff_pc;
LAB_000866ce:
          if (bVar15 && !bVar14) break;
          bVar15 = false;
          iVar7 = 0;
          while( true ) {
            *(uint *)(uVar10 * 2) = uVar10;
            *puVar13 = 1;
            iVar11 = iVar7;
            if (!bVar16) break;
            *(short *)(uVar10 + 0x20) = (short)uVar10;
            coprocessor_loadlong(5,in_cr9,2);
            if (bVar16) {
              *(short *)(uVar10 + 0x20) = (short)uVar10;
              puVar9 = _uRam00000000;
              *_uRam00000000 = 0;
              puVar9[1] = extraout_r3_00;
              puVar9[2] = 8;
              _SUB_00000012 = (short)puVar13[0xf8];
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
        }
      } while( true );
    }
    *(short *)(iVar5 + 0x38) = (short)((int)extraout_r2_00 >> 4);
    uVar10 = (uint)_DAT_0000012d;
    *(undefined2 *)(uVar10 + 0xe) = 0x80;
    uVar6 = extraout_r2_00;
  }
  *(short *)(((int)uVar10 >> 3) * 0x800000 + 2) = (short)(iVar7 << 8);
  *(undefined1 *)((uVar6 >> 0x17) + 1) = 0;
  *puVar13 = iVar5;
  DAT_00000038 = 0x38;
  _DAT_0000002c = 0x2c;
  *(undefined1 *)(iVar5 + 0x2c) = 0x2c;
  _DAT_0000004c = 0x2c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
