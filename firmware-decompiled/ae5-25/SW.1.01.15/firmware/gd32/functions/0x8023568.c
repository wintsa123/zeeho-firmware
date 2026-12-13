// 功能：配置就绪时返回光感下限，未就绪时沿用调用方传入的默认值。
// 名称：FUN_08023568
// 地址：0x8023568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_08023568(uint param_1)

{
  if (DAT_200056a4 != '\0') {
    param_1 = (uint)_DAT_20007edc;
  }
  return param_1;
}
