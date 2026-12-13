// 功能：功能未能确认；可见对 mempool_alloc_reverse、printk 的调用。
// 名称：cfcp_get_mempool_buff
// 地址：0x105f8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int cfcp_get_mempool_buff(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 0x400) {
    iVar1 = mempool_alloc_reverse(_LANCHOR0,0x24000c0);
    if (iVar1 == 0) {
      printk(&_LC0,"cfcp_get_mempool_buff",0xf);
    }
    else {
      __memzero(iVar1,0x400);
    }
  }
  else {
    printk(&_LC1,"cfcp_get_mempool_buff",0x18,param_1);
    iVar1 = 0;
  }
  return iVar1;
}
