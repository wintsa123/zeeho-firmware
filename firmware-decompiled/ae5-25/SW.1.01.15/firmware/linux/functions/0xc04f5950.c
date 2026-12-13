// 功能：功能未能确认；可见对 yaffs2_do_endian_hdr_part_0 的调用。
// 名称：yaffs2_checkpt_init_chunk_hdr
// 地址：0xc04f5950
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_checkpt_init_chunk_hdr(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = *(undefined4 *)(param_1 + 0x104);
  uStack_18 = *(undefined4 *)(param_1 + 0x130);
  uStack_14 = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x10c) = 0x10;
  uStack_20 = 8;
  if (*(int *)(param_1 + 0xf0) != 0) {
    yaffs2_do_endian_hdr_part_0(&uStack_20);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  *puVar1 = uStack_20;
  puVar1[1] = uStack_1c;
  puVar1[2] = uStack_18;
  puVar1[3] = uStack_14;
  return;
}
