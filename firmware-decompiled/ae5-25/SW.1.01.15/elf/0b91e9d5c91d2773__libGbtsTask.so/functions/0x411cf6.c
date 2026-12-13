// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411cf6
// 地址：0x411cf6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411cf6(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  uint *local_1c [2];

  uVar4 = 0;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_021c0001 = _DAT_021c0001 << 1 | uVar3;
  disableIRQinterrupts();
  if (DAT_533c0010 == 0x80) {
    (*_DAT_33580001)();
  }
  DAT_533c0010 = DAT_533c0010 | 0x40;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_021c0001 & 1) == 1);
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_021c0001 = _DAT_021c0001 & 0xfffffffe | uVar3;
  disableIRQinterrupts();
  (*_DAT_0ad40001)(local_1c);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_021c0001 & 1) == 1);
  }
  _DAT_021c0001 = _DAT_021c0001 >> 1;
  if (local_1c[0] != (uint *)0x0) {
    *(undefined1 *)(local_1c[0] + 5) = 0x2f;
    *(undefined2 *)(local_1c[0] + 4) = 0;
    uVar3 = (*_DAT_fffc0001)(_DAT_0ad40011);
    *local_1c[0] = uVar3 & 0x785c0fff;
    _DAT_785c0fff = local_1c[0];
    (*_DAT_4bcc0005)(local_1c[0],_DAT_0ad40011);
    do {
      if (-1 < (int)((uint)DAT_533c0010 << 0x19)) goto LAB_00411ebc;
      (*(code *)&SUB_051b0000)((uint)_DAT_86a00002 * 10 + -2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x86a00002);
    (*_DAT_18500000)(0x20b0001,1,6,0,0,0x43010000,0);
    iVar2 = _DAT_35c00005;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    _DAT_01b40000 = _DAT_01b40000 << 1 | uVar4;
    disableIRQinterrupts();
    if (_DAT_35c00005 != 0) {
      thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_35c00005 + 0x14),0x4c);
      (**(code **)(&DAT_07a80001 + extraout_r1 * 4))(iVar2);
      *(undefined1 *)(_DAT_35c00005 + 0x16) = *(undefined1 *)(_DAT_35c00005 + 0x14);
      *(undefined1 *)(_DAT_35c00005 + 0x14) = 0;
      *(undefined1 *)(_DAT_35c00005 + 0x12) = 0;
      *(undefined1 *)(_DAT_35c00005 + 0x13) = 0;
      *(undefined2 *)(_DAT_35c00005 + 0x10) = 0;
      _DAT_35c00005 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
    }
    _DAT_01b40000 = _DAT_01b40000 >> 1;
  }
LAB_00411ebc:
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  _DAT_54700001 = _DAT_54700001 << 1 | uVar4;
  disableIRQinterrupts();
  DAT_533c0010 = DAT_533c0010 & 0xbf;
  if (DAT_533c0010 == 0x80) {
    if (DAT_01b4000c != '\0') {
      (*_DAT_5b2c0001)(0x1b40004,0);
    }
    uVar4 = _DAT_01b40000;
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_54700001 = _DAT_54700001 << 1 | uVar3;
    disableIRQinterrupts();
    if (_DAT_01b40000 != 0) {
      thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_01b40000 + 0x14),0x4c);
      (**(code **)(&DAT_35c00005 + extraout_r1_00 * 4))(uVar4);
      *(undefined1 *)(_DAT_01b40000 + 0x16) = *(undefined1 *)(_DAT_01b40000 + 0x14);
      *(undefined1 *)(_DAT_01b40000 + 0x14) = 0;
      *(undefined1 *)(_DAT_01b40000 + 0x12) = 0;
      *(undefined1 *)(_DAT_01b40000 + 0x13) = 0;
      *(undefined2 *)(_DAT_01b40000 + 0x10) = 0;
      _DAT_01b40000 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_54700001 & 1) == 1);
    }
    _DAT_54700001 = _DAT_54700001 >> 1;
    DAT_533c0010 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_54700001 & 1) == 1);
  }
  _DAT_54700001 = _DAT_54700001 >> 1;
  if (DAT_533c0010 != 0x82) {
    if (_DAT_01b40074 != 0) {
      if (*(char *)(_DAT_01b40074 + 0x1e6) != '\x0e') {
        (*_DAT_5b2c0001)(*(undefined1 *)(_DAT_01b40074 + 0x28c),_DAT_01b40074 + 0x180,0,2,0,0);
        (*_DAT_39480001)(_DAT_01b40074);
      }
      _DAT_01b40074 = 0;
    }
    if (DAT_533c0010 == 0x81) {
      return;
    }
  }
  (*_DAT_39580000)(_DAT_39580000);
  return;
}
