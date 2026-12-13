// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00108502
// 地址：0x108502
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00108502(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int iVar5;

  bVar4 = 0;
  pcVar1 = &DAT_00000c4c;
  cVar3 = '\x17';
  iVar2 = 0;
  do {
    iVar5 = *(int *)(iVar2 * 8 + 0xc48);
    if ((iVar5 != 0) &&
       (((*pcVar1 == '\0' || (*pcVar1 == '\x02')) &&
        ((*(uint *)(*(int *)(iVar5 + 0x14) + 0x300) & 0xfffffff) >> 0x1a != 0)))) {
      bVar4 = bVar4 + 1;
    }
    do {
      pcVar1 = pcVar1 + 8;
      iVar2 = iVar2 + 1;
      cVar3 = cVar3 + -1;
      if (cVar3 == '\0') {
        if (bVar4 < 2) {
          thunk_EXT_FUN_1006c294();
          return;
        }
        DAT_00000162 = DAT_00000162 & 0xfc;
        return;
      }
    } while (0x16 < iVar2);
  } while( true );
}
