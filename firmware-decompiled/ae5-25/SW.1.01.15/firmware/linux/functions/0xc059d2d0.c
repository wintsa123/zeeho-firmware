// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：sdev_show_modalias
// 地址：0xc059d2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sdev_show_modalias(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"scsi:t-0x%02x\n",(uint)*(byte *)(param_1 + -0x84));
  return 0xc;
}
