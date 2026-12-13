// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9ca8
// 地址：0xf9ca8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000f9ca8(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  iVar1 = (*(code *)0x43707363)();
  if ((*(byte *)(iVar1 + 1) & 1) != 0) {
    uVar2 = 3;
  }
  iVar1 = (*(code *)0x43707363)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x1c) < 0) {
    uVar2 = uVar2 | 4;
  }
  return uVar2;
}
