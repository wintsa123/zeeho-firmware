// 功能：功能未能确认。
// 名称：yaffs2_checkpt_required.part.0
// 地址：0xc04f83b8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs2_checkpt_required_part_0(int param_1)

{
  if (*(char *)(param_1 + 0x41) == '\0') {
    return *(int *)(param_1 + 0xe8) == 0 &&
           0x3b < (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
  }
  return false;
}
