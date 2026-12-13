// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000861c2
// 地址：0x861c2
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

void FUN_000861c2(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  undefined4 uVar9;
  undefined4 extraout_r3_00;
  undefined1 *unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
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
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined8 extraout_d5;
  undefined8 in_d16;
  undefined1 auStack_94 [128];

  _uRam00000000 =
       (undefined4 *)CONCAT22(uRam00000002,CONCAT11(uRam00000000._1_1_,(undefined1)uRam00000000));
  if ((unaff_r4[0xf] == '\0') &&
     ((*(char *)(param_1 + 0xc2) != '\0' || (*(char *)(param_1 + 0xc3) != '\0')))) {
    if ((DAT_0069a008 <= param_3) &&
       ((*(char *)(param_1 + 0xc2) == '\0' ||
        (uVar5 = func_0x000138fc(*(undefined2 *)(unaff_r4 + 0x90),*(undefined2 *)(unaff_r4 + 0x8e)),
        param_4 = extraout_r3, (uint)(param_2 * unaff_r5) < uVar5)))) {
      HintPreloadData(*(int *)(unaff_r4 + 0x50) + 0xc4c);
      register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
    }
    unaff_r7 = (uint)*(byte *)(unaff_r6 + 0x17);
  }
  iVar6 = param_4 * 0x80;
  *unaff_r4 = (char)iVar6;
  iVar11 = unaff_r7 << 2;
  *unaff_r4 = (char)iVar6;
  bVar15 = SBORROW4(iVar11,0xbd);
  while( true ) {
    coprocessor_storelong(5,in_cr0,unaff_r9);
    iVar11 = iVar11 * 0x20000;
    if (iVar11 == 0) break;
    *(short *)(unaff_r7 + 0x26) = (short)iVar6;
    *(int *)register0x00000054 = iVar11;
    unaff_r9 = unaff_r9 + 0x11c;
    if (iVar11 < 0 != bVar15) {
      puVar10 = *(undefined4 **)(iVar11 + 4);
      uVar12 = *(undefined4 *)(iVar11 + 8);
      iVar6 = *(int *)(iVar11 + 0xc);
      uVar9 = *(undefined4 *)(iVar6 + 0x14);
      _DAT_00002078 = (undefined2)iVar6;
      *puVar10 = &DAT_0008624c;
      puVar10[1] = uVar9;
      puVar10[2] = puVar10;
      puVar10[3] = uVar12;
      puVar10[4] = 0x206a;
      puVar10[5] = iVar6;
      *(undefined2 *)(iVar6 + 0x26) = 0x624c;
      _DAT_00000082 = 0x206a;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(uint *)((int)register0x00000054 + -4) = unaff_r7;
  *(int *)((int)register0x00000054 + -8) = unaff_r6;
  *(int *)((int)register0x00000054 + -0xc) = 0;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  *(uint *)((int)register0x00000054 + -0x14) = param_4;
  uVar5 = *(uint *)(unaff_r4 + iVar6);
  iVar11 = unaff_r6 * 8;
  *(undefined1 **)unaff_r4 = unaff_r4;
  *(uint *)((int)register0x00000054 + -0x1f8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x1fc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x200) = 0;
  *(undefined1 **)((int)register0x00000054 + -0x204) = unaff_r4;
  puVar13 = (uint *)((int)register0x00000054 + -0x208);
  *puVar13 = param_4;
  *(short *)((uVar5 & param_4) + 0x20) = (short)(uVar5 & param_4);
  uVar5 = _DAT_f894b1a8;
  iVar6 = _DAT_f894b1a0;
  uVar12 = _DAT_f894b19c;
  uVar9 = _DAT_f894b198;
  *(char *)(_DAT_f894b1a0 + 0x123) = (char)_DAT_f894b1ac;
  if (*(char *)(iVar6 + 0x81) == '\x03') {
LAB_00086372:
    uVar3 = DAT_00bd7051;
  }
  else {
    uVar9 = func_0x0001387a(*(undefined1 *)(iVar6 + 0xe),iVar11,uVar9,uVar12);
    uVar7 = func_0x0001378a(uVar9,*(undefined4 *)(iVar6 + 0xa4));
    if ((*(ushort *)(iVar6 + 0x9e) != 0) && (*(ushort *)(iVar6 + 0x9e) <= uVar7)) {
      func_0x0000a9e2(uVar5);
      *(undefined1 *)(iVar6 + 0x81) = 3;
      func_0x00014c84(iVar6);
      func_0x0000dc90(5,uVar5 & 0xffff);
      return;
    }
    if (*(char *)(iVar6 + 0x81) == '\x03') goto LAB_00086372;
    if (((*(ushort *)(iVar6 + 0x124) <= uVar7) ||
        (((iVar8 = func_0xfffd59b8(*(undefined1 *)(iVar6 + 0xe)), iVar8 != 0 &&
          ((uint)DAT_202c5700 * (uint)*(ushort *)(iVar11 + 0xce) <= uVar7)) ||
         (iVar8 = func_0x0000a9b8(iVar6), iVar8 != 0)))) ||
       (iVar8 = FUN_000861c2(iVar6), iVar8 != 0)) {
      *(undefined1 *)(iVar6 + 0x12) = DAT_00bd7053;
      *(int *)(*(int *)(iVar6 + 0x50) + 0x108) = *(int *)(*(int *)(iVar6 + 0x50) + 0x108) + 1;
      goto LAB_00086378;
    }
    if ((*(char *)(iVar6 + 0x81) != '\0') || (2 < *(byte *)(*(byte *)(iVar6 + 0xe) + 0x20382000)))
    goto LAB_00086372;
    uVar3 = DAT_00bd7052;
  }
  *(undefined1 *)(iVar6 + 0x12) = uVar3;
LAB_00086378:
  iVar8 = func_0x000153da(iVar6);
  uVar4 = 0;
  if (iVar8 != 0) {
    bVar1 = *(byte *)(iVar6 + 0x20);
    uVar2 = *(ushort *)(iVar11 + 0xcc);
    coprocessor_moveto2(8,0xc,unaff_r11,extraout_r12,in_cr12);
    *(ushort *)(uVar2 + 0x30) = uVar2;
    iVar11 = *(int *)(iVar6 + 0x10);
    *(ushort *)(uVar2 + 0x20) = uVar2;
    iVar6 = *(int *)((int)register0x00000054 + 0x1d8);
    *(int *)((int)register0x00000054 + -0x20c) = 0x8637f;
    *(int *)((int)register0x00000054 + -0x210) = iVar11;
    *(int *)((int)register0x00000054 + -0x214) = iVar6;
    iVar11 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 0x10);
    *(int *)((int)register0x00000054 + -0x218) = 0x8637f;
    *(int *)((int)register0x00000054 + -0x21c) = iVar6;
    *(uint *)((int)register0x00000054 + -0x220) = (uint)bVar1;
    puVar13 = (uint *)((int)register0x00000054 + -0x224);
    *puVar13 = 0x863a8;
    iVar6 = *(int *)(iVar11 + 4);
    uVar5 = *(uint *)(iVar11 + 0xc);
    uVar4 = (undefined2)(iVar6 << 5);
  }
  *(undefined2 *)(iVar6 + 0x20) = uVar4;
  _DAT_00000068 = (undefined2)uVar5;
  _DAT_00000102 = _DAT_00000068;
  if (*(char *)(uVar5 + 0xb) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar8 = iVar6 + 0x46;
  _SUB_00000012 = (undefined2)iVar6;
  *(undefined1 *)(uVar5 + 1) = 0;
  uVar5 = _DAT_f88465d8;
  iVar6 = _DAT_f88465d0;
  VectorRoundHalvingAdd(extraout_d5,in_d16,1,1);
  iVar11 = FUN_000863d8(_DAT_f88465d0,iVar8,_DAT_f88465c8,_DAT_f88465cc);
  uVar7 = extraout_r2;
  if (iVar11 != 0) {
    iVar8 = 1;
    if (*(char *)(iVar6 + 0x81) == '\0') {
      *(undefined1 *)(iVar6 + 0x13) = 3;
      *(undefined1 *)(iVar6 + 0x21) = 1;
      if ((*(char *)(iVar6 + 0x121) != '\0') && ((int)((uint)*(byte *)(iVar6 + 0x8b) << 0x1e) < 0))
      {
        *(short *)(iVar6 + 0x9e) = *(short *)(*(int *)(iVar6 + 0x50) + 0x1e) << 4;
        uVar9 = func_0x00013888(*(undefined1 *)(iVar6 + 0xe));
        *(undefined4 *)(iVar6 + 0xa4) = uVar9;
        *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 4;
      }
      uVar5 = *(uint *)(iVar6 + 0x18);
      if (*(char *)(iVar6 + 0x20) != '\0') {
        uVar5 = uVar5 ^ 0x4000000;
      }
      uVar5 = FUN_0001ae74(uVar5,*(undefined2 *)(iVar6 + 0x1e));
      if (*(ushort *)(iVar6 + 0x1c) != uVar5) {
        uVar4 = (undefined2)uVar5;
        *(undefined2 *)(iVar6 + 0x1c) = uVar4;
        *(undefined2 *)(*(int *)(iVar6 + 0x50) + 0xd0) = uVar4;
        *(undefined2 *)(*(int *)(iVar6 + 0x50) + 0xcc) = uVar4;
      }
    }
    uVar5 = func_0x00013798(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x104));
    func_0x0000955c(iVar6,uVar5 / *(ushort *)(*(int *)(iVar6 + 0x50) + 0xce));
    *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar6 + 0x18);
    FUN_0002ee54(*(undefined4 *)(iVar6 + 0x50));
    func_0x0000acee(iVar6);
    *(undefined1 *)(iVar6 + 0x109) = 0;
    *(undefined1 *)(iVar6 + 0x127) = 0;
    FUN_00086424(iVar6);
    if (((-1 < *(int *)(*(int *)(iVar6 + 0x50) + 0x40) << 0x14) && (_DAT_202c8400 << 0x1b < 0)) &&
       (*(char *)(iVar6 + 0x81) != '\0')) {
      coprocessor_moveto2(8,0xc,iVar6,extraout_r12_00,in_cr12);
      FUN_00019f8c(&DAT_0008687c);
      FUN_00019f8c(0xe9,0x24);
      FUN_00019f8c(0x10d,0x14);
      DAT_00000121 = 0;
      *(undefined1 *)(iVar6 + 0x10) = 0x16;
      *(undefined1 *)(iVar6 + 0x11) = 0;
      if (*(byte *)(*(byte *)(iVar6 + 0xe) + 0x31000d2c) < 3) {
        uVar3 = DAT_7ff42023;
      }
      else {
        uVar3 = DAT_7ff42022;
      }
      *(undefined1 *)(iVar6 + 0x12) = uVar3;
      *(undefined1 *)(iVar6 + 0xe) = DAT_000000d9;
      *(undefined1 *)(iVar6 + 0xf) = DAT_000000da;
      *(undefined2 *)(iVar6 + 0x1c) = _DAT_000000cd;
      uVar5 = (uint)_DAT_000000cf;
      do {
        *(short *)(iVar6 + 0x1e) = (short)uVar5;
        *(undefined1 *)(iVar6 + 0x20) = DAT_000000dd;
        func_0x00009116(iVar6,_DAT_000000d5);
        *(undefined4 *)(iVar6 + 0x50) = 1;
        *(undefined1 *)(iVar6 + 0x7b) = 0;
        *(undefined1 *)(iVar6 + 0x7a) = 2;
        *(undefined1 *)(iVar6 + 0x83) = 0;
        uVar4 = 1;
        if (DAT_02ea4040 == '\0') {
          *(undefined1 *)(iVar6 + 0xa2) = 1;
          uVar4 = 8;
        }
        *(undefined2 *)(iVar6 + 0xa0) = uVar4;
        uVar5 = (uint)*(byte *)(iVar6 + 0xf);
        bVar15 = uVar5 != 0;
        bVar16 = SBORROW4(uVar5,1);
        bVar14 = uVar5 == 1;
        if (!bVar14) goto LAB_000866ce;
        _DAT_00000053 = (undefined2)(((uint)_DAT_1df89400 * (uint)DAT_00f8c948 + 0x270) / 0x271);
        iVar8 = *(int *)(iVar6 + 0x50);
        uVar5 = (uint)_DAT_30280101;
        iVar11 = (uint)_DAT_1df89400 * (uint)DAT_00f8c948;
        while( true ) {
          bVar14 = iVar11 == 0;
          *(undefined2 *)(iVar8 + 0xc4c) = unaff_pc;
LAB_000866ce:
          if (bVar15 && !bVar14) break;
          bVar15 = false;
          iVar8 = 0;
          while( true ) {
            *(uint *)(uVar5 * 2) = uVar5;
            *puVar13 = 1;
            iVar11 = iVar8;
            if (!bVar16) break;
            *(short *)(uVar5 + 0x20) = (short)uVar5;
            coprocessor_loadlong(5,in_cr9,2);
            if (bVar16) {
              *(short *)(uVar5 + 0x20) = (short)uVar5;
              puVar10 = _uRam00000000;
              *_uRam00000000 = 0;
              puVar10[1] = extraout_r3_00;
              puVar10[2] = 8;
              _SUB_00000012 = (short)puVar13[0xf8];
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
        }
      } while( true );
    }
    *(short *)(iVar6 + 0x38) = (short)((int)extraout_r2_00 >> 4);
    uVar5 = (uint)_DAT_0000012d;
    *(undefined2 *)(uVar5 + 0xe) = 0x80;
    uVar7 = extraout_r2_00;
  }
  *(short *)(((int)uVar5 >> 3) * 0x800000 + 2) = (short)(iVar8 << 8);
  *(undefined1 *)((uVar7 >> 0x17) + 1) = 0;
  *puVar13 = iVar6;
  DAT_00000038 = 0x38;
  _DAT_0000002c = 0x2c;
  *(undefined1 *)(iVar6 + 0x2c) = 0x2c;
  _DAT_0000004c = 0x2c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
