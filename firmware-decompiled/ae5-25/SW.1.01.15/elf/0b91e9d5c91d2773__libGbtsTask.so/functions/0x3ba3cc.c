// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ba3cc
// 地址：0x3ba3cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x003ba420) overlaps instruction at (ram,0x003ba41e)
    */
/* WARNING: Removing unreachable block (ram,0x003ba5e2) */
/* WARNING: Removing unreachable block (ram,0x003ba5ea) */
/* WARNING: Removing unreachable block (ram,0x003ba5f0) */
/* WARNING: Removing unreachable block (ram,0x003ba5f8) */
/* WARNING: Removing unreachable block (ram,0x003ba61a) */
/* WARNING: Removing unreachable block (ram,0x003ba610) */
/* WARNING: Removing unreachable block (ram,0x003ba618) */
/* WARNING: Removing unreachable block (ram,0x003ba61e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ba3cc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined1 uVar5;
  int iVar6;
  char cVar8;
  char cVar7;
  int *piVar9;
  undefined8 in_d7;
  undefined8 extraout_d7;
  undefined8 extraout_d7_00;
  undefined8 extraout_d7_01;
  undefined8 extraout_d7_02;
  ulonglong uVar10;

  iVar6 = 0;
  uVar5 = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  cVar8 = '\x01';
  cVar7 = '\x01';
  if (_DAT_f9eef79c != 0) goto LAB_003ba464;
  if (DAT_554ce702 == '\0') goto LAB_003ba464;
  piVar9 = (int *)&DAT_54e40020;
  cVar7 = cVar8;
  if (((DAT_0e98000d != '\0') && (*(byte *)(param_1 + 0x3d) < 6)) && (-1 < _DAT_54e40020 << 0x1c)) {
    uVar3 = FUN_00356908();
    param_2 = 0x4e2;
    if (uVar3 < 0x4e2) {
      DAT_4af40052 = 1;
      return;
    }
    *(char *)(param_1 + 0x45) = (char)(uVar3 / 0x4e2 << 1);
    param_4 = extraout_r3;
    in_d7 = extraout_d7;
  }
  do {
    uVar5 = (undefined1)iVar6;
    if (_DAT_0e900030 << 0x14 < 0) {
      uVar2 = FUN_002ee42e(_DAT_0e900030 << 0x14,param_2);
      if (DAT_f8842002 == '\0') {
        *(ushort *)(param_1 + 0x3a) = uVar2;
        DAT_f8842002 = cVar7;
      }
      uVar3 = (uint)uVar2 - (uint)*(ushort *)(param_1 + 0x3a) & 0xffff;
      param_4 = extraout_r3_00;
      in_d7 = extraout_d7_00;
      if (*piVar9 * 0x10000000 < 0) {
        if ((uint)*(ushort *)(param_1 + 0x34) << 5 <= uVar3) goto LAB_003ba45c;
      }
      else if (0xf < uVar3) {
LAB_003ba45c:
        *(ushort *)(param_1 + 0x3a) = uVar2;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 4;
      }
    }
LAB_003ba464:
    if (*(ushort *)(param_1 + 0x36) == 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x34) << 3;
      *(short *)(param_1 + 0x36) = (short)uVar3;
      s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058._8_4_ = *(ushort *)(param_1 + 0x34) - 1;
    }
    else {
      uVar3 = (uint)*(byte *)(param_1 + 0x16);
      if ((uVar3 == 0) && (uVar3 = (uint)*(ushort *)(param_1 + 0x34), 1 < uVar3)) {
        *(char *)(param_1 + 0x41) = cVar7;
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058._8_4_ = ZEXT24(*(ushort *)(param_1 + 0x36) >> 3)
        ;
      }
    }
    if (_DAT_08f40020 != 0) {
      if ((*(char *)(param_1 + 0x16) != '\0') && (*(byte *)(param_1 + 0x3d) < 6)) {
        FUN_00312b44(param_1);
        *(undefined1 *)(param_1 + 0x3d) = uVar5;
        param_4 = extraout_r3_01;
        in_d7 = extraout_d7_01;
      }
      uVar3 = (uint)_DAT_08f40020;
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + uVar3;
    }
    uVar1 = uRam00000050;
    s_GocBtCmReconnect_result__x_hciEr_003181d4._44_4_ = ZEXT14(*(byte *)(param_1 + 0xe));
                    /* WARNING: Read-only address (ram,0x00318200) is written */
    VectorShiftLeft(in_d7,0x3c,0x40,1);
    _DAT_08f40026 = 0x436c;
    *(int *)(uVar3 + 4) = param_4 + -0xf7;
    param_1 = 0xf4;
    _DAT_76f884b9 = 0xf4;
    _DAT_76f884c1 = &DAT_08f40020;
    piVar9 = (int *)0x76f884c5;
    cVar7 = '(';
    _DAT_76f884bd = uVar3 - 0xe0;
    *(short *)(uVar3 - 0xda) = (short)uVar1;
    param_4._0_1_ = 'f';
    param_4._1_1_ = 'c';
    param_4._2_1_ = 'A';
    param_4._3_1_ = 'c';
                    /* WARNING: Read-only address (ram,0x00318060) is written */
                    /* WARNING: Read-only address (ram,0x00318200) is written */
    uVar4 = 0;
    if (DAT_00000136 != '\0') {
      DAT_00000136 = -0x3b;
      _DAT_0000012a = _DAT_00000128 << 3;
      _DAT_08f3ff88 = _DAT_00000128 - 1;
      uVar4 = _DAT_08f405d0 & 0xffffff03;
      if (DAT_00000130 != '\0') {
        uVar4 = uVar4 | 0x80;
      }
      _DAT_08f405d0 = uVar4;
    }
    uVar10 = (ulonglong)CONCAT14(*(undefined1 *)(uVar3 - 0xdf),uVar4);
    if (uVar3 - 0xe0 == 0) {
      DAT_00000131 = 6;
      uVar10 = FUN_00356a54(1);
      param_4 = extraout_r3_02;
      in_d7 = extraout_d7_02;
    }
    param_2 = (undefined4)(uVar10 >> 0x20);
    iVar6 = (int)uVar10 << 1;
  } while( true );
}
