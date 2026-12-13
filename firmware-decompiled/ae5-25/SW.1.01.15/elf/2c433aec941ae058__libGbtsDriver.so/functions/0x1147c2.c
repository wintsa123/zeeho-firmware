// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001147c2
// 地址：0x1147c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_001147c2(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = ((param_1 ^ param_2) & 0xaaaa) >> 1 | ((param_1 ^ param_2) & 0x5555) << 1;
  uVar1 = (uVar1 & 0xcccc) >> 2 | (uVar1 & 0x3333) << 2;
  uVar1 = ((uVar1 & 0xf0f0) >> 4 | (uVar1 & 0xf0f) << 4) * 0x11 + param_2;
  uVar1 = (uVar1 & 0xaaaa) >> 1 | (uVar1 & 0x5555) << 1;
  uVar1 = (uVar1 & 0xcccc) >> 2 | (uVar1 & 0x3333) << 2;
  uVar1 = ((uVar1 & 0xf0f0) >> 4 | (uVar1 & 0xf0f) << 4) * 0x11 + param_2;
  uVar1 = (uVar1 & 0xaaaa) >> 1 | (uVar1 & 0x5555) << 1;
  uVar1 = (uVar1 & 0xcccc) >> 2 | (uVar1 & 0x3333) << 2;
  return ((uVar1 & 0xf0f0) >> 4 | (uVar1 & 0xf0f) << 4) * 0x11 + param_2 & 0xffff ^ param_2;
}
