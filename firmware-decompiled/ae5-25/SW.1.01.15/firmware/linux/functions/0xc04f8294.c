// 功能：读取并校验 checkpoint 结束有效性标记：读 16 字节并按需端序转换，核验魔数 0x10、0x5941ff53、常量 8 及传入序号是否匹配，返回是否吻合。
// 名称：yaffs2_rd_checkpt_validity_marker
// 地址：0xc04f8294
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs2_rd_checkpt_validity_marker(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  iVar2 = yaffs2_checkpt_rd(param_1,&iStack_20,0x10);
  if (*(int *)(param_1 + 0xf0) != 0) {
    yaffs2_do_endian_validity_marker_part_0(&iStack_20);
  }
  if ((((iVar2 == 0x10) && (iStack_20 == 0x10)) && (iStack_1c == 0x5941ff53)) && (iStack_18 == 8)) {
    bVar1 = iStack_14 == param_2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
