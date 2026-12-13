// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004117c2
// 地址：0x4117c2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004117c2(int param_1)

{
  code cVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;

  uVar6 = 0;
  uVar7 = 7;
  (*_DAT_01880001)(param_1 + 0xcU & 0xff);
  param_1 = param_1 * 0xe8;
  if (_DAT_01880001[param_1 + 0x45] == (code)0x1) {
    uVar5 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar5 = isIRQinterruptsEnabled();
    }
    _DAT_33580001 = _DAT_33580001 << 1 | uVar5;
    disableIRQinterrupts();
    (*_DAT_54700000)(_DAT_01880001 + param_1 + 0xc,0);
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      enableIRQinterrupts((_DAT_33580001 & 1) == 1);
    }
    _DAT_33580001 = _DAT_33580001 >> 1;
  }
  if (((int)((uint)(byte)_DAT_01880001[param_1 + 0x44] << 0x18) < 0) ||
     (*(int *)(_DAT_01880001 + param_1) != 0)) {
    if (4 < (byte)_DAT_01880001[param_1 + 0x45]) {
      uVar7 = 0x10;
    }
    (*_DAT_11180001)(0,uVar7,0,0,0x1a,_DAT_01880001[param_1 + 0x45]);
    if (*(int *)(_DAT_54700000 + param_1 + 0xbc) != 0) {
      uVar5 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar5 = isIRQinterruptsEnabled();
      }
      _DAT_33580001 = _DAT_33580001 << 1 | uVar5;
      disableIRQinterrupts();
      iVar8 = *(int *)(_DAT_54700000 + param_1 + 0xbc);
      if (iVar8 != 0) {
        thunk_EXT_FUN_b403100a(*(undefined1 *)(iVar8 + 0x14),0x4c);
        (**(code **)(&DAT_35c00001 + extraout_r1 * 4))(iVar8);
        pcVar4 = _DAT_54700000;
        *(undefined1 *)(*(int *)(_DAT_54700000 + param_1 + 0xbc) + 0x16) =
             *(undefined1 *)(*(int *)(_DAT_54700000 + param_1 + 0xbc) + 0x14);
        *(undefined1 *)(*(int *)(pcVar4 + param_1 + 0xbc) + 0x14) = 0;
        *(undefined1 *)(*(int *)(pcVar4 + param_1 + 0xbc) + 0x12) = 0;
        *(undefined1 *)(*(int *)(pcVar4 + param_1 + 0xbc) + 0x13) = 0;
        *(undefined2 *)(*(int *)(pcVar4 + param_1 + 0xbc) + 0x10) = 0;
        *(undefined4 *)(pcVar4 + param_1 + 0xbc) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts((_DAT_33580001 & 1) == 1);
      }
      _DAT_33580001 = _DAT_33580001 >> 1;
    }
    if (_DAT_54700000[param_1 + 0x45] == (code)0x1) {
      uVar5 = 0;
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        uVar5 = isIRQinterruptsEnabled();
      }
      uVar5 = CONCAT13(bRam01b40004,_DAT_01b40001) << 1 | uVar5;
      _DAT_01b40001 = (uint3)uVar5;
      bRam01b40004 = (byte)(uVar5 >> 0x18);
      disableIRQinterrupts();
      iVar8 = *(int *)(_DAT_54700000 + param_1);
      if (iVar8 != 0) {
        thunk_EXT_FUN_b403100a(*(undefined1 *)(iVar8 + 0x14),0x4c);
        (**(code **)(extraout_r1_00 * 4 + 0x1620001))(iVar8);
        pcVar4 = _DAT_54700000;
        *(undefined1 *)(*(int *)(_DAT_54700000 + param_1) + 0x16) =
             *(undefined1 *)(*(int *)(_DAT_54700000 + param_1) + 0x14);
        *(undefined1 *)(*(int *)(pcVar4 + param_1) + 0x14) = 0;
        *(undefined1 *)(*(int *)(pcVar4 + param_1) + 0x12) = 0;
        *(undefined1 *)(*(int *)(pcVar4 + param_1) + 0x13) = 0;
        *(undefined2 *)(*(int *)(pcVar4 + param_1) + 0x10) = 0;
        *(undefined4 *)(pcVar4 + param_1) = 0;
      }
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
      }
      _DAT_01b40001 = (uint3)(CONCAT13(bRam01b40004,_DAT_01b40001) >> 1);
      bRam01b40004 = bRam01b40004 >> 1;
    }
    _DAT_54700000[param_1 + 0x44] = (code)0x82;
    FUN_00426730();
    DAT_032c0000 = DAT_032c0000 | 8;
    cVar1 = _DAT_54700000[param_1 + 0x44];
    while ((int)((uint)(byte)cVar1 << 0x18) < 0) {
      if (DAT_032c0000 == 1) {
        (*_DAT_18500000)(0x20b0001,1,6,0,0,0x1b9,0);
        break;
      }
      (*(code *)&SUB_48fe0002)((uint)_DAT_0518e06f * 10 + -2);
      uVar6 = uVar6 + 1;
      if (0x86a00001 < uVar6) {
        (*_DAT_0ca00001)(0,0x1c0,1,0x85);
        thunk_EXT_FUN_b4031000();
        break;
      }
      cVar1 = *(code *)(param_1 + _DAT_01620000 + 0x44);
    }
    _DAT_01620000 = _DAT_01620000 & 0xfffffff7;
  }
  *(undefined1 *)(param_1 + _DAT_01620000 + 0x44) = 0;
  uVar6 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar6 = isIRQinterruptsEnabled();
  }
  _DAT_021c0001 = _DAT_021c0001 << 1 | uVar6;
  disableIRQinterrupts();
  cVar2 = *(char *)(param_1 + _DAT_01620000 + 0x45);
  if (((((cVar2 == '\0') || (cVar2 == '\x01')) || (cVar2 == '\x04')) ||
      ((cVar2 == '\x05' || (cVar2 == '\x06')))) &&
     (iVar8 = *(int *)(param_1 + _DAT_01620000 + 4), iVar8 != 0)) {
    if (*(char *)(iVar8 + 0x1e6) != '\x0e') {
      if (DAT_39480002 < '\x01') {
        (*_DAT_0ca00001)(0,0x1d6,1,0x85);
        thunk_EXT_FUN_b4031000();
      }
      cVar2 = DAT_021c0003 + -1;
      _DAT_021c0001 = CONCAT12(cVar2,_DAT_021c0001);
      if (cVar2 == '\0') {
        (*_DAT_39480000)(*(undefined4 *)(param_1 + _DAT_01620000 + 4));
        (*_DAT_50e00001)(*(undefined4 *)(param_1 + _DAT_01620000 + 8));
        _DAT_021c0005 = 0;
        _DAT_48240005 = 0;
      }
    }
    *(undefined4 *)(param_1 + _DAT_01620000 + 4) = 0;
    *(undefined4 *)(param_1 + _DAT_01620000 + 8) = 0;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
  }
  _DAT_01b40000 = _DAT_01b40000 >> 1;
  (*_DAT_01ac0001)();
  return;
}
