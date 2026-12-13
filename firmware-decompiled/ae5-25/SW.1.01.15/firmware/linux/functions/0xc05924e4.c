// 功能：功能未能确认；可见对 loop_lookup_part_0、idr_find_slowpath 的调用。
// 名称：loop_lookup
// 地址：0xc05924e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 loop_lookup(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((int)param_2 < 0) {
    uVar2 = loop_lookup_part_0();
    return uVar2;
  }
  if ((_DAT_c0849818 == (uint *)0x0) || ((param_2 & 0xffffff00) != *_DAT_c0849818)) {
    puVar1 = (undefined4 *)idr_find_slowpath(&DAT_c0849818);
  }
  else {
    puVar1 = (undefined4 *)_DAT_c0849818[(param_2 & 0xff) + 2];
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffed;
  }
  *param_1 = (uint)puVar1;
  return *puVar1;
}
