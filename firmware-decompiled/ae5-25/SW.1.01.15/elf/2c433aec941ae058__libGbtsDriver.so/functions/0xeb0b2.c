// 功能：QCA6125 补丁 0x25a32，在 0x1b57c 记录 +0x54 的字段设置 0x200000 位，随后调用转发入口。
// 名称：FUN_000eb0b2
// 地址：0xeb0b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25a32 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb0b2(void)

{
  *(uint *)(_DAT_00025b60 + 0x54) = *(uint *)(_DAT_00025b60 + 0x54) | 0x200000;
  func_0x00055500();
  return;
}
