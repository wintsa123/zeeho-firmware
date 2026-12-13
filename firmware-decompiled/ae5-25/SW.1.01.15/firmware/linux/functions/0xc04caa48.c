// 功能：功能未能确认；可见对 complete 的调用。
// 名称：unuse_table.part.0
// 地址：0xc04caa48
// 组件：Linux
// 反编译器：Ghidra 12.2

void unuse_table_part_0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  complete();
  return;
}
