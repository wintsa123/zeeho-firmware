// 功能：在计数超过 29 或等待标志清零后重置充电阶段和计时记录，否则继续累计。
// 名称：FUN_08042138
// 地址：0x8042138
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042138(void)

{
  if ((DAT_2000e552 == '\0') || (0x1d < DAT_2000e56c)) {
    DAT_2000e56c = '\0';
    DAT_2000e551 = 0;
    DAT_2000e552 = '\0';
    DAT_2000e63a = 0;
    DAT_2000e644 = 0;
    _DAT_2000e554 = 0xffff;
    DAT_2000e559 = 1;
    FUN_08041fbc();
  }
  else {
    DAT_2000e56c = DAT_2000e56c + 1;
  }
  return;
}
