// 功能：功能未能确认；块设备的入队路径（__blk_queue_free_tags），调用 blk_free_tags。
// 名称：__blk_queue_free_tags
// 地址：0xc051cb50
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_queue_free_tags(int param_1)

{
  if (*(int *)(param_1 + 0x288) != 0) {
    blk_free_tags();
    *(undefined4 *)(param_1 + 0x288) = 0;
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffd;
  }
  return;
}
