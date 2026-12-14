// 功能：释放 bus 的 kobject 容器：kfree 所属分配块并把 bus_private 的 subsystem 指针清空。
// 名称：bus_release
// 地址：0xc0584b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_release(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  kfree(param_1 + -8);
  *(undefined4 *)(iVar1 + 0x48) = 0;
  return;
}
