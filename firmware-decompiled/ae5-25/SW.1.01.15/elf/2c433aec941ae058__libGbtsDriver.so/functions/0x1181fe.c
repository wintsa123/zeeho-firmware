// 功能：QCA6125 补丁 0x52b7e，比较指定 16 字节统计项 +4 的半字和 0x57808 的 +6 阈值，达到或超过时返回 1。
// 名称：FUN_001181fe
// 地址：0x1181fe
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52b7e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001181fe(int param_1)

{
  if (*(ushort *)(param_1 * 0x10 + _DAT_00052f74 + 4) < *(ushort *)(_DAT_00052f78 + 6)) {
    return 0;
  }
  return 1;
}
