// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fc57e
// 地址：0xfc57e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_000fc57e(void)

{
  int iVar1;
  int iVar2;
  char cVar3;

  cVar3 = '\0';
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0xe8;
    *(undefined2 *)(iVar1 + _DAT_00000188 + 0x30) = 0;
    *(undefined2 *)(iVar1 + _DAT_00000188 + 0x3c) = 0;
    *(undefined2 *)(iVar1 + _DAT_00000188 + 0x68) = 0;
    *(undefined1 *)(iVar1 + _DAT_00000188 + 0x52) = 0;
    iVar1 = iVar2 * 0xc;
    (*(code *)0xc)(&DAT_00058020 + iVar1);
    (*(code *)0xc)(&DAT_000580e0 + iVar1);
    (*(code *)0xc)(&DAT_000581a0 + iVar1);
    cVar3 = cVar3 + '\x01';
    iVar2 = (int)(char)((char)iVar2 + '\x01');
  } while (iVar2 < 0x16);
  return cVar3;
}
