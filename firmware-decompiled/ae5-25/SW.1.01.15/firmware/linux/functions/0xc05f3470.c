// 功能：显示 io_is_busy。
// 名称：show_io_is_busy
// 地址：0xc05f3470
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_io_is_busy(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x54));
  return;
}
