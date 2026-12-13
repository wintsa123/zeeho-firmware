// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b1c6
// 地址：0x40b1c6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040b1c6(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  iVar1 = (*_DAT_a9e40001)();
  if ((*(byte *)(iVar1 + 1) & 1) != 0) {
    uVar2 = 3;
  }
  iVar1 = (*_DAT_a9e40001)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x1c) < 0) {
    uVar2 = uVar2 | 4;
  }
  return uVar2;
}
