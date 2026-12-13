// 功能：将调用转交给 __fixup_a_pv_table，不传入参数。
// 名称：fixup_pv_table
// 地址：0xc040933c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fixup_pv_table(void)

{
  __fixup_a_pv_table();
  return;
}
