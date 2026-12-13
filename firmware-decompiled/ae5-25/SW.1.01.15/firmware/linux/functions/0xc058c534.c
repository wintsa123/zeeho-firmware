// 功能：功能未能确认。
// 名称：regmap_get_val_bytes
// 地址：0xc058c534
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_get_val_bytes(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return *(undefined4 *)(param_1 + 0x30);
  }
  return 0xffffffea;
}
