// 功能：功能未能确认。
// 名称：intf_assoc_attrs_are_visible
// 地址：0xc05c61b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 intf_assoc_attrs_are_visible(int param_1,int param_2)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + -0x1c) != 0) {
    uVar1 = *(undefined2 *)(param_2 + 4);
  }
  return uVar1;
}
