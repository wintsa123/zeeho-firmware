// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：authorized_show
// 地址：0xc05c6a58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 authorized_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%u\n",(*(byte *)(param_1 + 0x1e0) & 0xf) >> 3);
  return 2;
}
