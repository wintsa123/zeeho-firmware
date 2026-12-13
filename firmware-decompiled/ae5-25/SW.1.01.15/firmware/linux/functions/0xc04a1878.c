// 功能：功能未能确认；可见对 __d_alloc、lockref_get 的调用。
// 名称：d_alloc_cursor
// 地址：0xc04a1878
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * d_alloc_cursor(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x5c),0,param_3,param_4,param_4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 0x20000080;
    if (param_1 != 0) {
      lockref_get(param_1 + 0x54);
    }
    puVar1[4] = param_1;
  }
  return puVar1;
}
