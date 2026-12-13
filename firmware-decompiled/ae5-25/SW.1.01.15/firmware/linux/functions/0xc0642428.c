// 功能：功能未能确认。
// 名称：htb_leaf
// 地址：0xc0642428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 htb_leaf(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x5c) == 0) {
    return *(undefined4 *)(param_2 + 0xd8);
  }
  return 0;
}
