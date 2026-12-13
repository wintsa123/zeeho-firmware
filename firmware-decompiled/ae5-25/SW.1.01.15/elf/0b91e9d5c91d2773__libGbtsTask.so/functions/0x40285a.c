// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040285a
// 地址：0x40285a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040285a(void)

{
  byte *pbVar1;

  pbVar1 = (byte *)(*_DAT_21540001)();
  _DAT_059c007c = pbVar1;
  if ((DAT_d271000a != '\a') && (DAT_d271000a != '\b')) {
    _DAT_d2710004 = pbVar1;
    return;
  }
  thunk_EXT_FUN_48fb100a(&DAT_744c0000,0x54);
  _DAT_744c0008 = 0;
  _DAT_744c000c = 0;
  _DAT_d2710004 = (byte *)0x0;
  if ((DAT_d2710001 != 0) && ((*pbVar1 & 0x3f) < DAT_d2710001)) {
    FUN_004026aa();
  }
  _DAT_d2710004 = (byte *)_DAT_0548e04f;
  return;
}
