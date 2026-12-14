// 功能：初始化子系统设备迭代器：绑定总线设备 klist，可从指定设备的下一节点开始并保存过滤条件。
// 名称：subsys_dev_iter_init
// 地址：0xc0584830
// 组件：Linux
// 反编译器：Ghidra 12.2

void subsys_dev_iter_init(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_3 + 4) + 0x30;
  }
  klist_iter_init_node(*(int *)(param_2 + 0x48) + 0x4c,param_1,iVar1,param_4,param_4);
  *(undefined4 *)(param_1 + 8) = param_4;
  return;
}
