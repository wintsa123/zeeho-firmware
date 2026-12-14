// 功能：读取壁纸编号缓存 0x20007ef8，超过 99 时返回零。
// 名称：FUN_0802377c
// 地址：0x802377c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_0802377c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ef8;
  if (99 < DAT_20007ef8) {
    bVar1 = 0;
  }
  return bVar1;
}
