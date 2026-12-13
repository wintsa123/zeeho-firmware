// 功能：功能未能确认；块设备的入队路径（blk_queue_update_dma_alignment），调用 software_udf。
// 名称：blk_queue_update_dma_alignment
// 地址：0xc051e0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_update_dma_alignment(int param_1,uint param_2)

{
  code *pcVar1;

  if (0x1000 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e0dc);
    (*pcVar1)();
  }
  if (*(uint *)(param_1 + 0x284) < param_2) {
    *(uint *)(param_1 + 0x284) = param_2;
  }
  return;
}
