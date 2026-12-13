// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00397942
// 地址：0x397942
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00397bea) overlaps instruction at (ram,0x00397be8)
    */
/* WARNING: Removing unreachable block (ram,0x00397a5e) */
/* WARNING: Removing unreachable block (ram,0x00397a60) */
/* WARNING: Removing unreachable block (ram,0x00397a6c) */
/* WARNING: Removing unreachable block (ram,0x00397bea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00397942(undefined4 param_1,int *param_2)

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
  iVar7 = iVar9 + 0x2f002a80;
  _DAT_05e00562 = (undefined2)iVar9;
  *(undefined1 *)(unaff_r6 + 1) = 0x50;
  uVar6 = _DAT_5130f894;
  iVar9 = _DAT_5130f88c;
  DAT_05e00551 = 0x54;
  VectorRoundHalvingAdd(in_d5,in_d16,1,1);
  iVar4 = FUN_003978f6(_DAT_5130f88c,iVar7,_DAT_5130f884,_DAT_5130f888);
  uVar8 = extraout_r2;
  if (iVar4 != 0) {
    iVar7 = 1;
    if (*(char *)(iVar9 + 0x81) == '\0') {
      *(undefined1 *)(iVar9 + 0x13) = 3;
      *(undefined1 *)(iVar9 + 0x21) = 1;
      if ((*(char *)(iVar9 + 0x121) != '\0') && ((int)((uint)*(byte *)(iVar9 + 0x8b) << 0x1e) < 0))
      {
        *(short *)(iVar9 + 0x9e) = *(short *)(*(int *)(iVar9 + 0x50) + 0x1e) << 4;
        uVar5 = FUN_00324da6(*(undefined1 *)(iVar9 + 0xe));
        *(undefined4 *)(iVar9 + 0xa4) = uVar5;
        *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 4;
      }
      uVar6 = *(uint *)(iVar9 + 0x18);
      if (*(char *)(iVar9 + 0x20) != '\0') {
        uVar6 = uVar6 ^ 0x4000000;
      }
      uVar6 = FUN_0032c392(uVar6,*(undefined2 *)(iVar9 + 0x1e));
      if (*(ushort *)(iVar9 + 0x1c) != uVar6) {
        uVar3 = (undefined2)uVar6;
        *(undefined2 *)(iVar9 + 0x1c) = uVar3;
        *(undefined2 *)(*(int *)(iVar9 + 0x50) + 0xd0) = uVar3;
        *(undefined2 *)(*(int *)(iVar9 + 0x50) + 0xcc) = uVar3;
      }
    }
    uVar6 = FUN_00324cb6(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x104));
    func_0x0031aa7a(iVar9,uVar6 / *(ushort *)(*(int *)(iVar9 + 0x50) + 0xce));
    *(undefined4 *)(iVar9 + 0x104) = *(undefined4 *)(iVar9 + 0x18);
    FUN_00340372(*(undefined4 *)(iVar9 + 0x50));
    func_0x0031c20c(iVar9);
    *(undefined1 *)(iVar9 + 0x109) = 0;
    *(undefined1 *)(iVar9 + 0x127) = 0;
    FUN_00397942(iVar9);
    if (((-1 < *(int *)(*(int *)(iVar9 + 0x50) + 0x40) << 0x14) && (_DAT_8400202c << 0x1b < 0)) &&
       (*(char *)(iVar9 + 0x81) != '\0')) {
      coprocessor_moveto2(8,0xc,iVar9,extraout_r12,in_cr12);
      FUN_0032b4aa(&DAT_00397d9c);
      FUN_0032b4aa(0xe9,0x24);
      FUN_0032b4aa(0x10d,0x14);
      DAT_00000121 = 0;
      *(undefined1 *)(iVar9 + 0x10) = 0x16;
      *(undefined1 *)(iVar9 + 0x11) = 0;
      if (*(byte *)(*(byte *)(iVar9 + 0xe) + 0x20213100) < 3) {
        uVar2 = DAT_40407ff6;
      }
      else {
        uVar2 = DAT_40407ff5;
      }
      *(undefined1 *)(iVar9 + 0x12) = uVar2;
      *(undefined1 *)(iVar9 + 0xe) = DAT_000000d9;
      *(undefined1 *)(iVar9 + 0xf) = DAT_000000da;
      *(undefined2 *)(iVar9 + 0x1c) = _DAT_000000cd;
      uVar6 = (uint)_DAT_000000cf;
      do {
        *(short *)(iVar9 + 0x1e) = (short)uVar6;
        *(undefined1 *)(iVar9 + 0x20) = DAT_000000dd;
        func_0x0031a634(iVar9,_DAT_000000d5);
        *(undefined4 *)(iVar9 + 0x50) = 1;
        *(undefined1 *)(iVar9 + 0x7b) = 0;
        *(undefined1 *)(iVar9 + 0x7a) = 2;
        *(undefined1 *)(iVar9 + 0x83) = 0;
        uVar3 = 1;
        if (DAT_40407ff4 == '\0') {
          *(undefined1 *)(iVar9 + 0xa2) = 1;
          uVar3 = 8;
        }
        *(undefined2 *)(iVar9 + 0xa0) = uVar3;
        uVar6 = (uint)*(byte *)(iVar9 + 0xf);
        bVar11 = uVar6 != 0;
        bVar12 = SBORROW4(uVar6,1);
        bVar10 = uVar6 == 1;
        if (!bVar10) goto LAB_00397bec;
        _DAT_00000053 = (undefined2)(((uint)_DAT_01011df8 * (uint)DAT_c9200312 + 0x270) / 0x271);
        iVar7 = *(int *)(iVar9 + 0x50);
        uVar6 = (uint)_DAT_01011df8;
        iVar4 = (uint)_DAT_01011df8 * (uint)DAT_c9200312;
        while( true ) {
          bVar10 = iVar4 == 0;
          *(undefined2 *)(iVar7 + 0xc4c) = unaff_pc;
LAB_00397bec:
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
            _DAT_00000012 = in_stack_000003e0;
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
