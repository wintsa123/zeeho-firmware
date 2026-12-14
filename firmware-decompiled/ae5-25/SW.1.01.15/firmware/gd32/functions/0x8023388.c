// 功能：读取 0x20007ed8 的配置值，大于 99 时按 100 返回。
// 名称：FUN_08023388
// 地址：0x8023388
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023388(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed8;
  if (99 < DAT_20007ed8) {
    bVar1 = 100;
  }
  return bVar1;
}
