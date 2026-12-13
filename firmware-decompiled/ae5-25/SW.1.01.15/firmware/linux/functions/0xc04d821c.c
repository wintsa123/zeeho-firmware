// 功能：功能未能确认；可见对 mark_buffer_dirty_inode 的调用。
// 名称：fat16_ent_put
// 地址：0xc04d821c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat16_ent_put(int param_1,int param_2)

{
  if (param_2 == 0xfffffff) {
    param_2 = 0xffff;
  }
  **(undefined2 **)(param_1 + 4) = (short)param_2;
  mark_buffer_dirty_inode(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
  return;
}
