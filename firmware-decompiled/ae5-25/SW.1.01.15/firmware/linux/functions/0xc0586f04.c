// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：print_cpus_kernel_max
// 地址：0xc0586f04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 print_cpus_kernel_max(undefined4 param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0xffe,"%d\n",0);
  return 2;
}
