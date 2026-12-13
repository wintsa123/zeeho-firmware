// 功能：配置就绪时返回光感上限，未就绪时沿用调用方传入的默认值。
// 名称：FUN_080234f4
// 地址：0x80234f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_080234f4(uint param_1)

{
  if (DAT_200056a4 != '\0') {
    param_1 = (uint)_DAT_20007eda;
  }
  return param_1;
}
