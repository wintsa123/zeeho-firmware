// 功能：QCA6125 补丁 0x223ca，将输入低字节保存到共享状态 0x572e4。
// 名称：FUN_000e7a4a
// 地址：0xe7a4a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x223ca 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7a4a(undefined1 param_1)

{
  *_DAT_0002269c = param_1;
  return;
}
