// 功能：功能未能确认；可见对 bitmap_print_to_pagebuf 的调用。
// 名称：thread_siblings_show
// 地址：0xc0587f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_siblings_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  bitmap_print_to_pagebuf
            (0,param_3,
             &DAT_c06cfeb8 +
             (((*(uint *)(param_1 + 0x104) & 0x1f) + 1) - (*(uint *)(param_1 + 0x104) >> 5)) * 4);
  return;
}
