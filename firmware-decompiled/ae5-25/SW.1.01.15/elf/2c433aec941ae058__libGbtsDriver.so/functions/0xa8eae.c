// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8eae
// 地址：0xa8eae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x000a8f02) overlaps instruction at (ram,0x000a8f00)
    */
/* WARNING: Removing unreachable block (ram,0x000a90c4) */
/* WARNING: Removing unreachable block (ram,0x000a90cc) */
/* WARNING: Removing unreachable block (ram,0x000a90d2) */
/* WARNING: Removing unreachable block (ram,0x000a90da) */
/* WARNING: Removing unreachable block (ram,0x000a90fc) */
/* WARNING: Removing unreachable block (ram,0x000a90f2) */
/* WARNING: Removing unreachable block (ram,0x000a90fa) */
/* WARNING: Removing unreachable block (ram,0x000a9100) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8eae(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  if (_DAT_f79c2001 != 0) goto LAB_000a8f46;
  piVar9 = (int *)&DAT_00200e98;
  cVar7 = cVar8;
  if (((DAT_00200e98 != '\0') && (*(byte *)(param_1 + 0x3d) < 6)) && (-1 < _DAT_00200e98 << 0x1c)) {
    uVar3 = FUN_000453ea();
    param_2 = 0x4e2;
    if (uVar3 < 0x4e2) {
      DAT_000d5529 = 1;
      return;
    }
    *(char *)(param_1 + 0x45) = (char)(uVar3 / 0x4e2 << 1);
    param_4 = extraout_r3;
    in_d7 = extraout_d7;
  }
  do {
    uVar5 = (undefined1)iVar6;
    if (_DAT_00200ea0 << 0x14 < 0) {
      uVar2 = func_0xfffdcf10(_DAT_00200ea0 << 0x14,param_2);
      if (DAT_003df880 == '\0') {
        *(ushort *)(param_1 + 0x3a) = uVar2;
        DAT_003df880 = cVar7;
      }
      uVar3 = (uint)uVar2 - (uint)*(ushort *)(param_1 + 0x3a) & 0xffff;
      param_4 = extraout_r3_00;
      in_d7 = extraout_d7_00;
      if (*piVar9 * 0x10000000 < 0) {
        if ((uint)*(ushort *)(param_1 + 0x34) << 5 <= uVar3) goto LAB_000a8f3e;
      }
      else if (0xf < uVar3) {
LAB_000a8f3e:
        *(ushort *)(param_1 + 0x3a) = uVar2;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 4;
      }
    }
LAB_000a8f46:
    if (*(ushort *)(param_1 + 0x36) == 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x34) << 3;
      *(short *)(param_1 + 0x36) = (short)uVar3;
      _DAT_00318060 = *(ushort *)(param_1 + 0x34) - 1;
    }
    else {
      uVar3 = (uint)*(byte *)(param_1 + 0x16);
      if ((uVar3 == 0) && (uVar3 = (uint)*(ushort *)(param_1 + 0x34), 1 < uVar3)) {
        *(char *)(param_1 + 0x41) = cVar7;
        _DAT_00318060 = (uint)(*(ushort *)(param_1 + 0x36) >> 3);
      }
    }
    if (_DAT_00200e90 != 0) {
      if ((*(char *)(param_1 + 0x16) != '\0') && (*(byte *)(param_1 + 0x3d) < 6)) {
        func_0x00001626(param_1);
        *(undefined1 *)(param_1 + 0x3d) = uVar5;
        param_4 = extraout_r3_01;
        in_d7 = extraout_d7_01;
      }
      uVar3 = (uint)_DAT_00200e90;
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + uVar3;
    }
    uVar1 = _SUB_00000050;
    _DAT_00318200 = (uint)*(byte *)(param_1 + 0xe);
    VectorShiftLeft(in_d7,0x3c,0x40,1);
    _DAT_00200e96 = (undefined2)_DAT_00318204;
    *(int *)(uVar3 + 4) = param_4 + -0xf7;
    param_4 = _DAT_00318014;
    param_1 = 0xf4;
    _DAT_c05076f8 = 0xf4;
    _DAT_c0507700 = &DAT_00200e90;
    piVar9 = (int *)0xc0507704;
    cVar7 = -0x68;
    _DAT_c05076fc = uVar3 - 0xe0;
    *(short *)(uVar3 - 0xda) = (short)uVar1;
    uVar4 = 0;
    if (DAT_00000136 != '\0') {
      DAT_00000136 = '\x04';
      _DAT_0000012a = _DAT_00000128 << 3;
      _DAT_00200df8 = _DAT_00000128 - 1;
      uVar4 = _DAT_00201440 & 0xffffff03;
      if (DAT_00000130 != '\0') {
        uVar4 = uVar4 | 0x80;
      }
      _DAT_00201440 = uVar4;
    }
    uVar10 = (ulonglong)CONCAT14(*(undefined1 *)(uVar3 - 0xdf),uVar4);
    if (uVar3 - 0xe0 == 0) {
      DAT_00000131 = 6;
      uVar10 = FUN_00045536(1);
      param_4 = extraout_r3_02;
      in_d7 = extraout_d7_02;
    }
    param_2 = (undefined4)(uVar10 >> 0x20);
    iVar6 = (int)uVar10 << 1;
  } while( true );
}
