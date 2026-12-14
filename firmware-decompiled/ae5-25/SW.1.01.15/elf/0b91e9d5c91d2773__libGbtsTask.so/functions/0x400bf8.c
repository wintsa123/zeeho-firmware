// 功能：QCA6125 补丁 0x2a05a，返回 0x5742c 记录 +4 的 32 位字段。
// 名称：FUN_00400bf8
// 地址：0x400bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a05a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00400bf8(void)

{
  return *(undefined4 *)(_DAT_0002a344 + 4);
}
