// 功能：QCA6125 补丁 0x210d6，依次比较两个状态字节与一个半字，仅在值分别为 1、10、0x2000 时返回 1。
// 名称：FUN_000e6756
// 地址：0xe6756
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x210d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e6756(void)

{
  if (((*(char *)(_DAT_000214d0 + 0x17) == '\x01') && (*(char *)(_DAT_000214d4 + 0xe) == '\n')) &&
     (*(short *)(_DAT_000214d8 + 2) == 0x2000)) {
    return 1;
  }
  return 0;
}
