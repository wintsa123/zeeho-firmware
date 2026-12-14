// 功能：返回 regmap 单个寄存器值占用的字节数（format.val_bytes）；使用自定义值格式（无固定宽度）时返回 -EINVAL。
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
