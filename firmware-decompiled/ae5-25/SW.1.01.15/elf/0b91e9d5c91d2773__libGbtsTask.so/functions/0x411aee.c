// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411aee
// 地址：0x411aee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411aee(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;

  thunk_EXT_FUN_b4031006();
  iVar2 = _DAT_35c00000;
  if ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_021c0001 = _DAT_021c0001 << 1 | uVar3;
    disableIRQinterrupts();
    if (_DAT_35c00000 != 0) {
      thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_35c00000 + 0x14),0x4c);
      (**(code **)(&DAT_35c00000 + extraout_r1 * 4))(iVar2);
      *(undefined1 *)(_DAT_35c00000 + 0x16) = *(undefined1 *)(_DAT_35c00000 + 0x14);
      *(undefined1 *)(_DAT_35c00000 + 0x14) = 0;
      *(undefined1 *)(_DAT_35c00000 + 0x12) = 0;
      *(undefined1 *)(_DAT_35c00000 + 0x13) = 0;
      *(undefined2 *)(_DAT_35c00000 + 0x10) = 0;
      _DAT_35c00000 = 0;
    }
    iVar2 = _DAT_04b40005;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
    }
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_01b40000 = _DAT_01b40000 & 0xfffffffe | uVar3;
    disableIRQinterrupts();
    if (_DAT_04b40005 != 0) {
      thunk_EXT_FUN_b403100a(*(undefined1 *)(_DAT_04b40005 + 0x14),0x4c);
      (**(code **)(&DAT_35c00000 + extraout_r1_00 * 4))(iVar2);
      *(undefined1 *)(_DAT_04b40005 + 0x16) = *(undefined1 *)(_DAT_04b40005 + 0x14);
      *(undefined1 *)(_DAT_04b40005 + 0x14) = 0;
      *(undefined1 *)(_DAT_04b40005 + 0x12) = 0;
      *(undefined1 *)(_DAT_04b40005 + 0x13) = 0;
      *(undefined2 *)(_DAT_04b40005 + 0x10) = 0;
      _DAT_04b40005 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_021c0001 & 1) == 1);
    }
    _DAT_021c0001 = _DAT_021c0001 >> 1;
    *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) & 0xef;
  }
  return;
}
