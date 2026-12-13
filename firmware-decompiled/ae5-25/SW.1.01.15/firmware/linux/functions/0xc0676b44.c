// 功能：功能未能确认；可见将 0x32 写入 _DAT_c084d648 的操作。
// 名称：icmp_global_allow
// 地址：0xc0676b44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool icmp_global_allow(void)

{
  bool bVar1;
  uint uVar2;

  if ((_DAT_c084d648 != 0) || (bVar1 = false, 1 < -_DAT_c084d64c - 30000U)) {
    uVar2 = -_DAT_c084d64c - 30000;
    if (uVar2 < 2) {
      uVar2 = 0;
    }
    else {
      if (99 < uVar2) {
        uVar2 = 100;
      }
      if (99 < uVar2 * 1000) {
        _DAT_c084d64c = -30000;
      }
      uVar2 = (uVar2 * 1000) / 100;
    }
    _DAT_c084d648 = _DAT_c084d648 + uVar2;
    if (0x31 < _DAT_c084d648) {
      _DAT_c084d648 = 0x32;
    }
    bVar1 = _DAT_c084d648 != 0;
    if (bVar1) {
      _DAT_c084d648 = _DAT_c084d648 - 1;
    }
  }
  return bVar1;
}
