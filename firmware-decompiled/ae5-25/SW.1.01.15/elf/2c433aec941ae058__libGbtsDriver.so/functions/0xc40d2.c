// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c40d2
// 地址：0xc40d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000c40d2(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 4;
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 | *(uint *)(&DAT_20250c00 + iVar1);
  } while (uVar3 < 4);
  return uVar2;
}
