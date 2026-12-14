// 功能：输出 eventfd 文件描述符信息：关中断下用 seq_printf 打印 "eventfd-count: %16llx\n"，值为 ctx 的 64 位计数（+0x10/+0x14）
// 名称：eventfd_show_fdinfo
// 地址：0xc04bc764
// 组件：Linux
// 反编译器：Ghidra 12.2

void eventfd_show_fdinfo(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  seq_printf(param_1,"eventfd-count: %16llx\n",*(undefined4 *)(*(int *)(param_2 + 0x78) + 0x10),
             *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x14),param_4);
  enableIRQinterrupts();
  return;
}
