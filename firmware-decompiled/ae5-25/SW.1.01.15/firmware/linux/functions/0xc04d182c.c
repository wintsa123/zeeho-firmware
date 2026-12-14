// 功能：初始化 config_group：设置 item 类型、清空子组/子项链表并初始化计数。
// 名称：config_group_init
// 地址：0xc04d182c
// 组件：Linux
// 反编译器：Ghidra 12.2

void config_group_init(int param_1)

{
  *(int *)(param_1 + 0x20) = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(int *)(param_1 + 0x1c) = param_1 + 0x1c;
  *(int *)(param_1 + 0x38) = param_1 + 0x34;
  *(int *)(param_1 + 0x34) = param_1 + 0x34;
  *(int *)(param_1 + 0x44) = param_1 + 0x40;
  *(int *)(param_1 + 0x40) = param_1 + 0x40;
  return;
}
