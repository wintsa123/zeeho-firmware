// 功能：初始化 checkpoint chunk 头：填写魔数 8、序列号、chunk 序号、校验和字段，16 字节头写入缓冲区首部，并按需做端序转换。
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
