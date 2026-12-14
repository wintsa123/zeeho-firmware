// 功能：导出 CPU thread_siblings_list 列表格式（如 0,2），按位图打印 CPU 编号列表。
// 名称：thread_siblings_list_show
// 地址：0xc0587fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_siblings_list_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf
            (1,param_3,
             &DAT_c06cfeb8 +
             (((*(uint *)(param_1 + 0x104) & 0x1f) + 1) - (*(uint *)(param_1 + 0x104) >> 5)) * 4);
  return;
}
