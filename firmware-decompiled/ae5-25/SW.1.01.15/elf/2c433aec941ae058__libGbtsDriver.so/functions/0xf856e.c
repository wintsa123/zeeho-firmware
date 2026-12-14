// 功能：QCA6125 补丁 0x32eee，读取并返回 0x57fb0 处的 32 位值。
// 名称：FUN_000f856e
// 地址：0xf856e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32eee 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f856e(void)

{
  return *_DAT_00032f40;
}
