// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117eb4
// 地址：0x117eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00117eb4(int param_1)

{
  if ((*(ushort *)(param_1 + 0x26e) & 0x2204) != 0) {
    return 3;
  }
  if ((*(ushort *)(param_1 + 0x26e) & 0x1102) == 0) {
    return 1;
  }
  return 2;
}
