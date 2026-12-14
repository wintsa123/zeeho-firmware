// 功能：图形驱动系统接口更新指定图形调试区域的启用状态。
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
