// 功能：功能未能确认；可见对 __sg_free_table 的调用。
// 名称：sg_free_table_chained
// 地址：0xc0544b78
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_free_table_chained(int param_1,int param_2)

{
  if ((param_2 == 0) || (0x80 < *(uint *)(param_1 + 8))) {
    __sg_free_table(param_1,0x80,param_2,0xc0544b95);
    return;
  }
  return;
}
