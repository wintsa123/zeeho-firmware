// 功能：功能未能确认；可见对 blk_queue_update_dma_alignment 的调用。
// 名称：slave_alloc
// 地址：0xc05cc7cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 slave_alloc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  *(undefined1 *)(param_1 + 0x1d) = 0x24;
  blk_queue_update_dma_alignment(param_1[1],0x1ff,param_3,0x24,param_4);
  if ((*(char *)(iVar1 + 0x3f1) == 'P') && (*(char *)(iVar1 + 0x3f2) != '\0')) {
    param_1[0x28] = param_1[0x28] | 2;
    return 0;
  }
  return 0;
}
