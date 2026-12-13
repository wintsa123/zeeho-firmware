// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：uart_get_attr_close_delay
// 地址：0xc0565d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_get_attr_close_delay(int param_1,undefined4 param_2,char *param_3)

{
  undefined1 auStack_44 [32];
  ushort uStack_24;

  uart_get_info(*(undefined4 *)(param_1 + 0x4c),auStack_44);
  snprintf(param_3,0x1000,"%d\n",(uint)uStack_24);
  return;
}
