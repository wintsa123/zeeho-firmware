// 功能：按 map->format.parse_val 回调解析原始寄存器值，未实现回调时返回 -EINVAL。
// 名称：regmap_parse_val
// 地址：0xc058c55c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_parse_val(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return 0xffffffea;
  }
  uVar1 = (**(code **)(param_1 + 0x40))(param_2);
  *param_3 = uVar1;
  return 0;
}
