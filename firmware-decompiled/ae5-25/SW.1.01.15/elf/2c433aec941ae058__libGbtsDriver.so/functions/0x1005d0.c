// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001005d0
// 地址：0x1005d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001005d0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;

  thunk_EXT_FUN_100697b0();
  iVar2 = _DAT_000001ac;
  if ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    if (_DAT_000001ac != 0) {
      thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_000001ac + 0x14),0x4c);
      (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar2);
      *(undefined1 *)(_DAT_000001ac + 0x16) = *(undefined1 *)(_DAT_000001ac + 0x14);
      *(undefined1 *)(_DAT_000001ac + 0x14) = 0;
      *(undefined1 *)(_DAT_000001ac + 0x12) = 0;
      *(undefined1 *)(_DAT_000001ac + 0x13) = 0;
      *(undefined2 *)(_DAT_000001ac + 0x10) = 0;
      _DAT_000001ac = 0;
    }
    iVar2 = _DAT_000004b8;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    if (_DAT_000004b8 != 0) {
      thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_000004b8 + 0x14),0x4c);
      (**(code **)("file_access_check" + extraout_r1_00 * 4 + 3))(iVar2);
      *(undefined1 *)(_DAT_000004b8 + 0x16) = *(undefined1 *)(_DAT_000004b8 + 0x14);
      *(undefined1 *)(_DAT_000004b8 + 0x14) = 0;
      *(undefined1 *)(_DAT_000004b8 + 0x12) = 0;
      *(undefined1 *)(_DAT_000004b8 + 0x13) = 0;
      *(undefined2 *)(_DAT_000004b8 + 0x10) = 0;
      _DAT_000004b8 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DWORD_ARRAY_00010120[0x25] = 0xcc;
    *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) & 0xef;
  }
  return;
}
