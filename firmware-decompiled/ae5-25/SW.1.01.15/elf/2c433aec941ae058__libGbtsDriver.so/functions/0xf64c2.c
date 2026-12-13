// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f64c2
// 地址：0xf64c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f64c2(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  ushort local_24;
  undefined1 *local_20;
  int local_1c;

  iVar4 = 0;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  local_28 = 0x897;
  local_24 = 0;
  local_20 = &DAT_00001104;
  (*(code *)0x8c)(&local_28,&DAT_00001104);
  iVar3 = (*(code *)0x14502)(0x900791);
  uVar2 = _DAT_00001104;
  if ((iVar3 - _DAT_00001104 & 0xfffffff) < 0x8000000) {
    local_1c = 0x897;
    iVar4 = thunk_EXT_FUN_100b854e(iVar3 - _DAT_00001104 & 0xfffffff);
    iVar4 = iVar4 + 1;
    _DAT_00001104 = uVar2 + iVar4 * local_1c & 0xfffffff;
  }
  FUN_000b0012(local_20,0x9007a5,&local_28);
  _DAT_403ff1ac = local_28;
  _DAT_403ff1b0 = (uint)local_24;
  _DAT_40301014 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  if (iVar4 != 0) {
    _LAB_0001ac54_2 = _LAB_0001ac54_2 + (short)iVar4;
  }
  return;
}
