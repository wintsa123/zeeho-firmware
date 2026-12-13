// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00407a8a
// 地址：0x407a8a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407a8a(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_28;
  ushort local_24;
  undefined4 local_20;
  uint local_1c;

  iVar5 = 0;
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_391c0001 = _DAT_391c0001 << 1 | uVar3;
  disableIRQinterrupts();
  local_28 = (uint)_DAT_0e38000f;
  local_24 = 0;
  local_20 = 0x10fc0000;
  (*_DAT_01b40001)(&local_28,0x10fc0000);
  iVar4 = (*_DAT_ffff0001)(_DAT_0e380011);
  iVar2 = _DAT_10fc0008;
  if ((undefined1 *)(iVar4 - _DAT_10fc0008 & 0xfffffffU) < &DAT_ffff0002) {
    local_1c = (uint)_DAT_0e38000f;
    iVar5 = thunk_EXT_FUN_b403100a(iVar4 - _DAT_10fc0008 & 0xfffffff);
    iVar5 = iVar5 + 1;
    _DAT_10f40008 = iVar2 + iVar5 * local_1c & 0xfffffff;
  }
  (*_DAT_11040001)(local_20,_DAT_0e380011 + 0x14,&local_28);
  _DAT_f1800035 = local_28;
  _DAT_f1800039 = (uint)local_24;
  _DAT_40004044 = 4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_391c0001 & 1) == 1);
  }
  _DAT_391c0001 = _DAT_391c0001 >> 1;
  if (iVar5 != 0) {
    _DAT_02a5001b = _DAT_02a5001b + (short)iVar5;
  }
  return;
}
