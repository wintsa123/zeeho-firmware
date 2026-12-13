// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：queue_show_random
// 地址：0xc051cbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_show_random(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(*(uint *)(param_1 + 0x204) & 0x1ffff) >> 0x10);
  return 2;
}
