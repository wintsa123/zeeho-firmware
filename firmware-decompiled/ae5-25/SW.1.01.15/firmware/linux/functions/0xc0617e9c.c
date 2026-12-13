// 功能：将调用转交给 seq_printf。
// 名称：socket_seq_show
// 地址：0xc0617e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void socket_seq_show(undefined4 param_1)

{
  seq_printf(param_1,"sockets: used %d\n",DAT_c082e084 & ~((int)DAT_c082e084 >> 0x1f));
  return;
}
