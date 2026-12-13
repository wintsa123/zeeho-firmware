// 功能：功能未能确认。
// 名称：node_first_child
// 地址：0x16dce
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_first_child(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0)) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
  }
  return uVar1;
}
