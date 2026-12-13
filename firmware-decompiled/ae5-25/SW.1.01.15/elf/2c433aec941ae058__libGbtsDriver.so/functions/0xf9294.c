// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9294
// 地址：0xf9294
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

ushort FUN_000f9294(void)

{
  uint in_r3;

  if (DAT_00057fe6 < in_r3) {
    DAT_00057fe6 = FUN_000f8f40();
  }
  return DAT_00057fe6;
}
