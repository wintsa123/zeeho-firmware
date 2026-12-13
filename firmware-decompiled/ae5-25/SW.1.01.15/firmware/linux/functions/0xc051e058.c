// 功能：功能未能确认；块设备的入队路径（blk_queue_chunk_sectors），调用 software_udf。
// 名称：blk_queue_chunk_sectors
// 地址：0xc051e058
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_chunk_sectors(int param_1,uint param_2)

{
  code *pcVar1;

  if ((param_2 == 0) || ((param_2 - 1 & param_2) != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e05a);
    (*pcVar1)();
  }
  *(uint *)(param_1 + 0x304) = param_2;
  return;
}
