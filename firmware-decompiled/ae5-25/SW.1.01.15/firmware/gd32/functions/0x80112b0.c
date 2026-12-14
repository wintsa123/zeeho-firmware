// 功能：检查两组单精度位模式中是否存在指数全一且尾数非零的 NaN。
// 名称：FUN_080112b0
// 地址：0x80112b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080112b0(uint param_1,uint param_2)

{
  if ((((int)(param_1 << 1) >> 0x18 == -1) && ((param_1 & 0x7fffff) != 0)) ||
     (((int)(param_2 << 1) >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))) {
    return 1;
  }
  return 0;
}
