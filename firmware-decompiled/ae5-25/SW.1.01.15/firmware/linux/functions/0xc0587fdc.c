// 功能：导出 CPU core_siblings_list 列表，展示同封装核心的 CPU 编号集合。
// 名称：core_siblings_list_show
// 地址：0xc0587fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void core_siblings_list_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf
            (1,param_3,
             &DAT_c06cfeb8 +
             (((*(uint *)(param_1 + 0x104) & 0x1f) + 1) - (*(uint *)(param_1 + 0x104) >> 5)) * 4);
  return;
}
