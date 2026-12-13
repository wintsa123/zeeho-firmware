// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00086424
// 地址：0x86424
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000866cc) overlaps instruction at (ram,0x000866ca)
    */
/* WARNING: Removing unreachable block (ram,0x00086540) */
/* WARNING: Removing unreachable block (ram,0x00086542) */
/* WARNING: Removing unreachable block (ram,0x0008654e) */
/* WARNING: Removing unreachable block (ram,0x000866cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00086424(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar8;
  undefined4 extraout_r3;
  int unaff_r4;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  undefined4 extraout_r12;
  undefined2 unaff_pc;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined8 in_d5;
  undefined8 in_d16;
  undefined2 in_stack_000003e0;

  *param_2 = (int)param_2 >> 5;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r5;
  param_2[3] = unaff_r6;
  iVar9 = (uint)*(ushort *)(unaff_r6 * 0x10) * 0x20;
  iVar7 = iVar9 + 0x3d602f00;
  _DAT_07ac05f2 = (undefined2)iVar9;
  *(undefined1 *)(unaff_r6 + 1) = 0xe0;
  uVar6 = _DAT_f88465d8;
  iVar9 = _DAT_f88465d0;
  DAT_07ac05e1 = 0x78;
  VectorRoundHalvingAdd(in_d5,in_d16,1,1);
  iVar4 = FUN_000863d8(_DAT_f88465d0,iVar7,_DAT_f88465c8,_DAT_f88465cc);
  uVar8 = extraout_r2;
  if (iVar4 != 0) {
    iVar7 = 1;
    if (*(char *)(iVar9 + 0x81) == '\0') {
      *(undefined1 *)(iVar9 + 0x13) = 3;
      *(undefined1 *)(iVar9 + 0x21) = 1;
      if ((*(char *)(iVar9 + 0x121) != '\0') && ((int)((uint)*(byte *)(iVar9 + 0x8b) << 0x1e) < 0))
      {
        *(short *)(iVar9 + 0x9e) = *(short *)(*(int *)(iVar9 + 0x50) + 0x1e) << 4;
        uVar5 = func_0x00013888(*(undefined1 *)(iVar9 + 0xe));
        *(undefined4 *)(iVar9 + 0xa4) = uVar5;
        *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 4;
      }
      uVar6 = *(uint *)(iVar9 + 0x18);
      if (*(char *)(iVar9 + 0x20) != '\0') {
        uVar6 = uVar6 ^ 0x4000000;
      }
      uVar6 = FUN_0001ae74(uVar6,*(undefined2 *)(iVar9 + 0x1e));
      if (*(ushort *)(iVar9 + 0x1c) != uVar6) {
        uVar3 = (undefined2)uVar6;
        *(undefined2 *)(iVar9 + 0x1c) = uVar3;
        *(undefined2 *)(*(int *)(iVar9 + 0x50) + 0xd0) = uVar3;
        *(undefined2 *)(*(int *)(iVar9 + 0x50) + 0xcc) = uVar3;
      }
    }
    uVar6 = func_0x00013798(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x104));
    func_0x0000955c(iVar9,uVar6 / *(ushort *)(*(int *)(iVar9 + 0x50) + 0xce));
    *(undefined4 *)(iVar9 + 0x104) = *(undefined4 *)(iVar9 + 0x18);
    FUN_0002ee54(*(undefined4 *)(iVar9 + 0x50));
    func_0x0000acee(iVar9);
    *(undefined1 *)(iVar9 + 0x109) = 0;
    *(undefined1 *)(iVar9 + 0x127) = 0;
    FUN_00086424(iVar9);
    if (((-1 < *(int *)(*(int *)(iVar9 + 0x50) + 0x40) << 0x14) && (_DAT_202c8400 << 0x1b < 0)) &&
       (*(char *)(iVar9 + 0x81) != '\0')) {
      coprocessor_moveto2(8,0xc,iVar9,extraout_r12,in_cr12);
      FUN_00019f8c(&DAT_0008687c);
      FUN_00019f8c(0xe9,0x24);
      FUN_00019f8c(0x10d,0x14);
      DAT_00000121 = 0;
      *(undefined1 *)(iVar9 + 0x10) = 0x16;
      *(undefined1 *)(iVar9 + 0x11) = 0;
      if (*(byte *)(*(byte *)(iVar9 + 0xe) + 0x31000d2c) < 3) {
        uVar2 = DAT_7ff42023;
      }
      else {
        uVar2 = DAT_7ff42022;
      }
      *(undefined1 *)(iVar9 + 0x12) = uVar2;
      *(undefined1 *)(iVar9 + 0xe) = DAT_000000d9;
      *(undefined1 *)(iVar9 + 0xf) = DAT_000000da;
      *(undefined2 *)(iVar9 + 0x1c) = _DAT_000000cd;
      uVar6 = (uint)_DAT_000000cf;
      do {
        *(short *)(iVar9 + 0x1e) = (short)uVar6;
        *(undefined1 *)(iVar9 + 0x20) = DAT_000000dd;
        func_0x00009116(iVar9,_DAT_000000d5);
        *(undefined4 *)(iVar9 + 0x50) = 1;
        *(undefined1 *)(iVar9 + 0x7b) = 0;
        *(undefined1 *)(iVar9 + 0x7a) = 2;
        *(undefined1 *)(iVar9 + 0x83) = 0;
        uVar3 = 1;
        if (DAT_02ea4040 == '\0') {
          *(undefined1 *)(iVar9 + 0xa2) = 1;
          uVar3 = 8;
        }
        *(undefined2 *)(iVar9 + 0xa0) = uVar3;
        uVar6 = (uint)*(byte *)(iVar9 + 0xf);
        bVar11 = uVar6 != 0;
        bVar12 = SBORROW4(uVar6,1);
        bVar10 = uVar6 == 1;
        if (!bVar10) goto LAB_000866ce;
        _DAT_00000053 = (undefined2)(((uint)_DAT_1df89400 * (uint)DAT_00f8c948 + 0x270) / 0x271);
        iVar7 = *(int *)(iVar9 + 0x50);
        uVar6 = (uint)_DAT_30280101;
        iVar4 = (uint)_DAT_1df89400 * (uint)DAT_00f8c948;
        while( true ) {
          bVar10 = iVar4 == 0;
          *(undefined2 *)(iVar7 + 0xc4c) = unaff_pc;
LAB_000866ce:
          if (bVar11 && !bVar10) break;
          bVar11 = false;
          iVar7 = 0;
          *(uint *)(uVar6 * 2) = uVar6;
          iVar4 = iVar7;
          if (bVar12) {
            *(short *)(uVar6 + 0x20) = (short)uVar6;
            coprocessor_loadlong(5,in_cr9,2);
            *(short *)(uVar6 + 0x20) = (short)uVar6;
            puVar1 = puRam00000000;
            *puRam00000000 = 0;
            puVar1[1] = extraout_r3;
            puVar1[2] = 8;
            _SUB_00000012 = in_stack_000003e0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
      } while( true );
    }
    *(short *)(iVar9 + 0x38) = (short)((int)extraout_r2_00 >> 4);
    uVar6 = (uint)_DAT_0000012d;
    *(undefined2 *)(uVar6 + 0xe) = 0x80;
    uVar8 = extraout_r2_00;
  }
  *(short *)(((int)uVar6 >> 3) * 0x800000 + 2) = (short)(iVar7 << 8);
  *(undefined1 *)((uVar8 >> 0x17) + 1) = 0;
  DAT_00000038 = 0x38;
  _DAT_0000002c = 0x2c;
  *(undefined1 *)(iVar9 + 0x2c) = 0x2c;
  _DAT_0000004c = 0x2c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
