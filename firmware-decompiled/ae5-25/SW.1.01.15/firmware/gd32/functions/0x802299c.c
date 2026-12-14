// 功能：读取配置字节 0x20007ed2 的低四位，大于 11 时返回默认值 10。
// 名称：FUN_0802299c
// 地址：0x802299c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802299c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed2 & 0xf;
  if (0xb < bVar1) {
    bVar1 = 10;
  }
  return bVar1;
}
