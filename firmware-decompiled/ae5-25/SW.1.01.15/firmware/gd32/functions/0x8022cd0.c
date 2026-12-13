// 功能：读取伴我回家照明时长配置，超过 180 时回退到 10。
// 名称：FUN_08022cd0
// 地址：0x8022cd0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08022cd0(void)

{
  byte bVar1;

  bVar1 = DAT_20007ed5;
  if (0xb4 < DAT_20007ed5) {
    bVar1 = 10;
  }
  return bVar1;
}
