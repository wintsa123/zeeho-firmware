// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：stable_pages_required_show
// 地址：0xc0474da4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 stable_pages_required_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0xfff,"%d\n",(*(uint *)(*(int *)(param_1 + 0x4c) + 0xc) & 0xf) >> 3);
  return 2;
}
