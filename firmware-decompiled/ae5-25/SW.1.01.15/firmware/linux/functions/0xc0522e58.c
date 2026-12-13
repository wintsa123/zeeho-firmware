// 功能：功能未能确认；可见对 sbitmap_queue_resize、sbitmap_queue_wake_all 的调用。
// 名称：blk_mq_tag_update_depth
// 地址：0xc0522e58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_tag_update_depth(uint *param_1,int param_2)

{
  if (*param_1 < param_2 - param_1[1]) {
    return 0xffffffea;
  }
  sbitmap_queue_resize(param_1 + 3);
  sbitmap_queue_wake_all(param_1 + 3);
  return 0;
}
