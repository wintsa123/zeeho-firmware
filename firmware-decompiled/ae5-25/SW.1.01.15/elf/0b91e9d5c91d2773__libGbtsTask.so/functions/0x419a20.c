// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00419a20
// 地址：0x419a20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00419a20(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  byte bVar4;

  bVar4 = 0;
  pcVar1 = &DAT_0c480005;
  cVar3 = '\x17';
  iVar2 = 0;
  do {
    if ((*(int *)(&DAT_0c480001 + iVar2 * 8) != 0) &&
       (((*pcVar1 == '\0' || (*pcVar1 == '\x02')) &&
        ((*(uint *)(*(int *)(*(int *)(&DAT_0c480001 + iVar2 * 8) + 0x14) + 0x300) & 0xfffffff) >>
         0x1a != 0)))) {
      bVar4 = bVar4 + 1;
    }
    do {
      pcVar1 = pcVar1 + 8;
      iVar2 = iVar2 + 1;
      cVar3 = cVar3 + -1;
      if (cVar3 == '\0') {
        if (bVar4 < 2) {
          thunk_EXT_FUN_b4031006();
          return;
        }
        DAT_4d980000 = DAT_4d980000 & 0xfc;
        return;
      }
    } while (0x16 < iVar2);
  } while( true );
}
