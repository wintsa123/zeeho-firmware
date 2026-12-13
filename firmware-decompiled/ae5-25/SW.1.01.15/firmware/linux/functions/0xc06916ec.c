// 功能：功能未能确认；检查条件 param_1 < 9。
// 名称：xfrm_aalg_get_byidx
// 地址：0xc06916ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xfrm_aalg_get_byidx(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 9) {
    puVar1 = &DAT_c08322a4 + param_1 * 7;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
