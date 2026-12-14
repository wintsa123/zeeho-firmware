// 功能：返回 regmap 支持的最大寄存器地址；未配置 max_register 时返回 -EINVAL。
// 名称：regmap_get_max_register
// 地址：0xc058c544
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_get_max_register(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  return iVar1;
}
