// 功能：显示 up_threshold。
// 名称：show_up_threshold
// 地址：0xc05f34b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_up_threshold(int param_1,char *param_2)

{
  sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x50));
  return;
}
