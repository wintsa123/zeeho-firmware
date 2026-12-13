// 功能：将调用转交给 __kmalloc。
// 名称：hid_alloc_report_buf
// 地址：0xc0604d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_alloc_report_buf(int param_1)

{
  __kmalloc((uint)(*(int *)(param_1 + 8) != 0) + (*(int *)(param_1 + 0x414) - 1U >> 3) + 8);
  return;
}
