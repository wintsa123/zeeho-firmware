// 功能：功能未能确认；可见对 idr_find_slowpath 的调用。
// 名称：sg_lookup_dev
// 地址：0xc05a5230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sg_lookup_dev(uint param_1)

{
  uint uVar1;

  if ((_DAT_c0849ab8 == (uint *)0x0) || ((param_1 & 0xffffff00) != *_DAT_c0849ab8)) {
    uVar1 = idr_find_slowpath(&DAT_c0849ab8);
    return uVar1;
  }
  return _DAT_c0849ab8[(param_1 & 0xff) + 2];
}
