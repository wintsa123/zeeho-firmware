// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004079e0
// 地址：0x4079e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004079e0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_28;
  ushort local_24;
  undefined1 *local_20;
  uint local_1c;

  iVar5 = 0;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
  disableIRQinterrupts();
  local_28 = (uint)_DAT_7504000a;
  local_24 = 0;
  local_20 = &DAT_75040000;
  (*_DAT_0e380005)(&local_28,&DAT_75040000);
  iVar4 = (*_DAT_53544030)(_DAT_7504000c);
  iVar2 = _DAT_10f40010;
  if ((iVar4 - _DAT_10f40010 & 0xfffffffU) < 0xac400800) {
    local_1c = (uint)_DAT_7504000a;
    iVar5 = thunk_EXT_FUN_b403100a(iVar4 - _DAT_10f40010 & 0xfffffff);
    iVar5 = iVar5 + 1;
    _DAT_10fc0010 = iVar2 + iVar5 * local_1c & 0xfffffff;
  }
  (*_DAT_0e3c0000)(local_20,_DAT_7504000c + 0x14,&local_28);
  _DAT_1000406b = local_28;
  _DAT_1000406f = (uint)local_24;
  _DAT_40004044 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = _DAT_01b40001 >> 1;
  if (iVar5 != 0) {
    _DAT_ac400815 = _DAT_ac400815 + (short)iVar5;
  }
  return;
}
