// 功能：QCA6125 补丁 0x33346，将 0x57f7c 的 +10 字节与 1 异或，切换最低位。
// 名称：FUN_000f89c6
// 地址：0xf89c6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33346 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f89c6(void)

{
  *(byte *)(_DAT_000333a0 + 10) = *(byte *)(_DAT_000333a0 + 10) ^ 1;
  return;
}
