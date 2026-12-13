// 功能：读取里程单位配置，编码大于 1 时返回默认值 0。
// 名称：FUN_08021b1c
// 地址：0x8021b1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08021b1c(void)

{
  byte bVar1;

  bVar1 = DAT_20007a90;
  if (1 < DAT_20007a90) {
    bVar1 = 0;
  }
  return bVar1;
}
