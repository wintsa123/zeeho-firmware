// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040da9c
// 地址：0x40da9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0040da9c(void)

{
  int iVar1;
  int iVar2;
  char cVar3;

  cVar3 = '\0';
  iVar2 = 0;
  if (DAT_aa040008 != 0) {
    do {
      iVar1 = iVar2 * 0xe8;
      *(undefined2 *)(_DAT_01880001 + iVar1 + 0x30) = 0;
      *(undefined2 *)(_DAT_01880001 + iVar1 + 0x3c) = 0;
      *(undefined2 *)(_DAT_01880001 + iVar1 + 0x68) = 0;
      _DAT_01880001[iVar1 + 0x52] = (code)0x0;
      iVar1 = iVar2 * 0xc;
      (*_DAT_01880001)(iVar1 + -0x7f1ffffb);
      (*_DAT_01880001)(iVar1 + -0x7e5ffffb);
      (*_DAT_01880001)(&DAT_51e80005 + iVar1);
      cVar3 = cVar3 + '\x01';
      iVar2 = (int)(char)((char)iVar2 + '\x01');
    } while (iVar2 < (int)(uint)DAT_aa040008);
  }
  return cVar3;
}
