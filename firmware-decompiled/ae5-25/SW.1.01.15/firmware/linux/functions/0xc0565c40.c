// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：uart_get_attr_iomem_reg_shift
// 地址：0xc0565c40
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_get_attr_iomem_reg_shift(int param_1,undefined4 param_2,char *param_3)

{
  undefined1 auStack_44 [48];
  ushort uStack_14;

  uart_get_info(*(undefined4 *)(param_1 + 0x4c),auStack_44);
  snprintf(param_3,0x1000,"%d\n",(uint)uStack_14);
  return;
}
