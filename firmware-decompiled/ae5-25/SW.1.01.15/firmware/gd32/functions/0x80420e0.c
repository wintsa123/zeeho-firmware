// 功能：结束充电处理，按原阶段保存充电统计并复位运行标志及计时缓存。
// 名称：FUN_080420e0
// 地址：0x80420e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080420e0(void)

{
  if (DAT_2000e559 - 2 < 2) {
    FUN_080401d4();
  }
  DAT_2000e559 = 0;
  DAT_2000e551 = 0;
  DAT_2000e552 = 0;
  DAT_2000e63a = 0;
  DAT_2000e644 = 0;
  _DAT_2000e554 = 0xffff;
  _DAT_2000e608 = 0;
  FUN_08041fbc();
  return;
}
