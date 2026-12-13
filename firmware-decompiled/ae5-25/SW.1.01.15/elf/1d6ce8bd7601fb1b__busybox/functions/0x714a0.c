// 功能：功能未能确认；函数体调用了 FUN_0009ea28、FUN_00097164。
// 名称：FUN_000714a0
// 地址：0x714a0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000714a0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  char *pcVar4;
  int iVar5;

  iVar5 = 0;
  FUN_0009ea28(0x3c);
  while( true ) {
    do {
      iVar2 = DAT_000d9a80;
      if (*(int *)(DAT_000d9a80 + 0x8c) < 1) {
        iVar3 = FUN_00097164(0,&DAT_000d9228,0x400,*(int *)(DAT_000d9a80 + 0x8c),in_r3);
        *(int *)(iVar2 + 0x8c) = iVar3;
        if (iVar3 < 1) {
          return iVar5;
        }
        *(undefined4 **)(iVar2 + 0x88) = &DAT_000d9228;
      }
      pcVar4 = *(char **)(iVar2 + 0x88);
      *(char **)(iVar2 + 0x88) = pcVar4 + 1;
      cVar1 = *pcVar4;
      *(char *)(*(int *)(iVar2 + 0x84) + iVar5) = cVar1;
      *(int *)(iVar2 + 0x8c) = *(int *)(iVar2 + 0x8c) + -1;
    } while (cVar1 == '\r');
    if (cVar1 == '\n') break;
    if (iVar5 < 0x1fff) {
      iVar5 = iVar5 + 1;
    }
  }
  *(undefined1 *)(*(int *)(iVar2 + 0x84) + iVar5) = 0;
  return iVar5;
}
