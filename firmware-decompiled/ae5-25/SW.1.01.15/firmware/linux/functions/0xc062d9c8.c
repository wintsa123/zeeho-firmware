// 功能：初始化网络设备的单播地址列表 dev->uc，将其链表头设为空并清零计数。
// 名称：dev_uc_init
// 地址：0xc062d9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_uc_init(int param_1)

{
  *(int *)(param_1 + 0x188) = param_1 + 0x188;
  *(undefined4 *)(param_1 + 400) = 0;
  *(int *)(param_1 + 0x18c) = param_1 + 0x188;
  return;
}
