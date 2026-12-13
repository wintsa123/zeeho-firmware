// 功能：功能未能确认；可见对 __memzero、yaffs2_do_endian_validity_marker_part_0 的调用。
// 名称：yaffs2_wr_checkpt_validity_marker
// 地址：0xc04f824c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs2_wr_checkpt_validity_marker(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  __memzero(&uStack_20,0x10);
  uStack_20 = 0x10;
  uStack_1c = 0x5941ff53;
  uStack_18 = 8;
  uStack_14 = param_2;
  if (*(int *)(param_1 + 0xf0) != 0) {
    yaffs2_do_endian_validity_marker_part_0(&uStack_20);
  }
  iVar1 = yaffs2_checkpt_wr(param_1,&uStack_20,0x10);
  return iVar1 == 0x10;
}
