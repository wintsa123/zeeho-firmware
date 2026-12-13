// 功能：功能未能确认。
// 名称：gckKERNEL_QuerySettings
// 地址：0xc056b148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_QuerySettings(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x104);
  return 0;
}
