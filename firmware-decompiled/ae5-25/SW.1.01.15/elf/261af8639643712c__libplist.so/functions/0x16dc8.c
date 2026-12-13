// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：node_n_children
// 地址：0x16dc8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_n_children(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
