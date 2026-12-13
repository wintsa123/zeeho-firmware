// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000da9bc
// 地址：0xda9bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_000da9bc(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  iVar1 = _DAT_00000568;
  bVar3 = false;
  if (4 < _DAT_000026ac) {
    *(undefined1 *)(_DAT_00000568 + 0x5e) = 0;
    *(char *)(iVar1 + 0x5f) = (char)_DAT_000026ac + -4;
    *(byte *)(iVar1 + 0x62) = param_1 & 0xe3;
    uVar2 = (*(code *)0)();
    _DAT_40400400 = (_DAT_40400400 & 0xffffcfff) + 0x1000;
    _DAT_40400300 = _DAT_40400300 & 0xfffffbff;
    _DAT_40400100 = _DAT_40400100 & 0xfdffffff;
    FUN_000da820(uVar2,_DAT_000026ac);
    thunk_EXT_FUN_10021172();
    bVar3 = -1 < _DAT_00000560 << 6;
    if (-1 < _DAT_00000560 << 0x1e) {
      bVar3 = false;
    }
  }
  return bVar3;
}
