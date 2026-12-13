// 功能：功能未能确认；可见对 printk、mempool_free 的调用。
// 名称：cfcp_ret_mempool_buff
// 地址：0x1065c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_ret_mempool_buff(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    printk(&_LC2,"cfcp_ret_mempool_buff",0x22,param_4,param_4);
    return;
  }
  mempool_free(param_1,_LANCHOR0);
  return;
}
