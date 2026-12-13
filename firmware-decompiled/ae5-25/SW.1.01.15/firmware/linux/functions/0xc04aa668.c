// 功能：功能未能确认；可见对 free_pages 的调用。
// 名称：simple_transaction_release
// 地址：0xc04aa668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
simple_transaction_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  free_pages(*(undefined4 *)(param_2 + 0x78),0,param_3,param_2,param_4);
  return 0;
}
