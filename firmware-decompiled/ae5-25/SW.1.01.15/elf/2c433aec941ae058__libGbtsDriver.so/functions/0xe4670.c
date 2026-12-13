// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e4670
// 地址：0xe4670
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000e4670(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_000e4292(0x26ddc,param_1);
  if (uVar1 != 0xff) {
    uVar1 = (uint)*(byte *)(uVar1 * 8 + 0x4606eede);
  }
  return uVar1 & 0xff;
}
