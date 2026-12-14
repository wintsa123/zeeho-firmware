// 功能：读取配置字节 0x20007ed1 的低四位，大于 11 时返回默认值 9。
// 名称：FUN_0802289c
// 地址：0x802289c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802289c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed1 & 0xf;
  if (0xb < bVar1) {
    bVar1 = 9;
  }
  return bVar1;
}
