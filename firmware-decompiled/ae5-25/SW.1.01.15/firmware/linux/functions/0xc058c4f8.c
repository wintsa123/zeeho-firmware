// 功能：判断 regmap 是否支持 raw 写：要求 bus write、format 与 write 回调均存在。
// 名称：regmap_can_raw_write
// 地址：0xc058c4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool regmap_can_raw_write(int param_1)

{
  if (((*(int *)(param_1 + 0x48) == 0) || (*(int *)(*(int *)(param_1 + 0x48) + 4) == 0)) ||
     (*(int *)(param_1 + 0x3c) == 0)) {
    return false;
  }
  return *(int *)(param_1 + 0x38) != 0;
}
