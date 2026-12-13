// 功能：读取 ahead_kb_show。
// 名称：read_ahead_kb_show
// 地址：0xc0474e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_ahead_kb_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0xfff,"%lld\n",(ulonglong)(uint)(*(int *)(*(int *)(param_1 + 0x4c) + 8) << 2));
  return;
}
