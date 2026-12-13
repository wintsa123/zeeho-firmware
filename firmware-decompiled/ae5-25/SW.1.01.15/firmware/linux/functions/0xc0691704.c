// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：xfrm_ealg_get_byidx
// 地址：0xc0691704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xfrm_ealg_get_byidx(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 10) {
    puVar1 = &DAT_c08323a0 + param_1 * 7;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
