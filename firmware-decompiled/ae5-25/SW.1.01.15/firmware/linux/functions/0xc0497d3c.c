// 功能：功能未能确认。
// 名称：pipe_buf_mark_unmergeable
// 地址：0xc0497d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_buf_mark_unmergeable(int param_1)

{
  if (*(undefined **)(param_1 + 0xc) == &DAT_c06d2ac0) {
    *(undefined **)(param_1 + 0xc) = &UNK_c06d2ae8;
  }
  return;
}
