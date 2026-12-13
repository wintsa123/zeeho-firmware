// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：gckOS_SetDebugZones
// 地址：0xc0575ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_SetDebugZones(uint param_1,int param_2)

{
  if (param_2 == 0) {
    _DAT_c084977c = _DAT_c084977c & ~param_1;
    return;
  }
  _DAT_c084977c = param_1 | _DAT_c084977c;
  return;
}
