// 功能：checkpoint 需求判断入口：YAFFS1 设备直接返回 0，YAFFS2 时调用 yaffs2_checkpt_required_part_0 判断是否满足写入 checkpoint 条件。
// 名称：yaffs2_checkpt_required
// 地址：0xc04f85ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs2_checkpt_required(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  uVar1 = yaffs2_checkpt_required_part_0();
  return uVar1;
}
