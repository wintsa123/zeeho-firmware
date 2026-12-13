// 功能：功能未能确认；可见对 __kmalloc、vmalloc 的调用。
// 名称：xt_alloc_table_info
// 地址：0xc064d69c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * xt_alloc_table_info(uint param_1)

{
  uint *puVar1;
  uint uVar2;

  uVar2 = param_1 + 0x40;
  if (param_1 < 0xffffffc0) {
    if (((param_1 >> 0xc) + 2 <= DAT_c08008e4) &&
       (((uVar2 < 0x8001 && (puVar1 = (uint *)__kmalloc(uVar2,0x24012c0), puVar1 != (uint *)0x0)) ||
        (puVar1 = (uint *)vmalloc(uVar2), puVar1 != (uint *)0x0)))) {
      __memzero(puVar1,0x40);
      *puVar1 = param_1;
      return puVar1;
    }
  }
  return (uint *)0x0;
}
