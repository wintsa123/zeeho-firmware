// 功能：功能未能确认；输入设备的生成输出路径（input_handlers_seq_show），调用 seq_printf、seq_puts、seq_putc。
// 名称：input_handlers_seq_show
// 地址：0xc05e58e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_handlers_seq_show(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,"N: Number=%u Name=%s",*(undefined2 *)(param_1 + 0x48),
             *(undefined4 *)(param_2 + -0x10),param_4);
  if (*(int *)(param_2 + -0x2c) != 0) {
    seq_puts(param_1," (filter)");
  }
  if (*(char *)(param_2 + -0x18) == '\0') {
    seq_putc(param_1,10);
    return 0;
  }
  seq_printf(param_1," Minor=%d",*(undefined4 *)(param_2 + -0x14),*(char *)(param_2 + -0x18),param_4
            );
  seq_putc(param_1,10);
  return 0;
}
