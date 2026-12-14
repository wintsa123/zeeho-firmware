// 功能：QCA6125 补丁 0x52834，读取对象 +0x26e 半字，优先匹配掩码 0x2204 返回 3，其次匹配 0x1102 返回 2，否则返回 1。
// 名称：FUN_00117eb4
// 地址：0x117eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52834 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00117eb4(int param_1)

{
  if ((*(ushort *)(param_1 + 0x26e) & _DAT_00052b34) != 0) {
    return 3;
  }
  if ((*(ushort *)(param_1 + 0x26e) & _DAT_00052b38) == 0) {
    return 1;
  }
  return 2;
}
