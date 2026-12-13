// 功能：设置 secondary_fwnode。
// 名称：set_secondary_fwnode
// 地址：0xc0584658
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_secondary_fwnode(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 4) = 0xffffffed;
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  if ((iVar1 == 0) || (0xfffff000 < *(uint *)(iVar1 + 4))) {
    *(int *)(param_1 + 0xfc) = param_2;
    return;
  }
  *(int *)(iVar1 + 4) = param_2;
  return;
}
