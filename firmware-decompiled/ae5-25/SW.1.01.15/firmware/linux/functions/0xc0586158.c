// 功能：功能未能确认；可见对 klist_iter_init_node 的调用。
// 名称：class_dev_iter_init
// 地址：0xc0586158
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_dev_iter_init(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 != 0) {
    param_3 = param_3 + 0x110;
  }
  klist_iter_init_node(*(int *)(param_2 + 0x3c) + 0x4c,param_1,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 8) = param_4;
  return;
}
