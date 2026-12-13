// 功能：功能未能确认；可见对 yaffs2_checkpt_required_part_0 的调用。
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
