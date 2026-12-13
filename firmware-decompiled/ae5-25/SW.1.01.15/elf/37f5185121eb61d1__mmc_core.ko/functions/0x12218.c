// 功能：功能未能确认；可见对 __init_waitqueue_head 的调用。
// 名称：mmc_init_context_info
// 地址：0x12218
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_init_context_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined1 *)(param_1 + 0x25e) = 0;
  __init_waitqueue_head(param_1 + 0x260,"&host->context_info.wait",&_LANCHOR1,param_1,param_4);
  return;
}
