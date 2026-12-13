// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6a32
// 地址：0xe6a32
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000e6a32(void)

{
  uint uVar1;

  uVar1 = FUN_000ef6e0();
  if (DAT_00057a24 != '\0') {
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}
