// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：seq_show
// 地址：0xc064b4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_show(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%5u %6u %5u %1u %5u %5u %5u %8u %2d\n",*(undefined2 *)(param_2 + 0x24),
             *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x2c),
             *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_2 + 0x18),
             *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
             *(undefined4 *)(param_2 + 0x30),1);
  return 0;
}
