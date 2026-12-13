// 功能：显示 can_queue。
// 名称：show_can_queue
// 地址：0xc059d14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_can_queue(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%hd\n",(short)*(undefined4 *)(param_1 + -0x19c));
  return;
}
