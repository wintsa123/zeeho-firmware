// 功能：读取节日彩蛋设置的高五位，全部置位时返回默认值 0。
// 名称：FUN_0802366c
// 地址：0x802366c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802366c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ede >> 3;
  if (bVar1 == 0x1f) {
    bVar1 = 0;
  }
  return bVar1;
}
