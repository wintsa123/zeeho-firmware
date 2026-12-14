// 功能：按弱/强引用类型递减 binder_node 计数，某个计数降为零时检查其余计数并调用 binder_dec_node_part_0 完成节点回收。
// 名称：binder_dec_node
// 地址：0xc060fe9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 binder_dec_node(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    if (param_3 == 0) {
      iVar1 = iVar1 + -1;
      *(int *)(param_1 + 0x28) = iVar1;
    }
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x20);
  }
  else {
    if (param_3 == 0) {
      iVar1 = *(int *)(param_1 + 0x2c) + -1;
      *(int *)(param_1 + 0x2c) = iVar1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (iVar1 == 0) {
    binder_dec_node_part_0();
    return 0;
  }
  return 0;
}
