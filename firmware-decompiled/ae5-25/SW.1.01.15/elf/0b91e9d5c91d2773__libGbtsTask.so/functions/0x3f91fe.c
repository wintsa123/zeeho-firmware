// 功能：QCA6125 补丁 0x22660，读取并返回 0x572e4 的共享状态。
// 名称：FUN_003f91fe
// 地址：0x3f91fe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x22660 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_003f91fe(void)

{
  return *_DAT_0002269c;
}
