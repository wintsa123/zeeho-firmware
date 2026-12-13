// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_001cda38
// 地址：0x1cda38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001cda38(int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0xa1c);
  iVar1 = 0;
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    iVar1 = 0;
    if (iVar5 != 0) {
      pcVar2 = (char *)((int)piVar3 + 0x87);
      iVar1 = 0;
      do {
        pcVar2 = pcVar2 + 1;
        if (*pcVar2 != '\0') {
          iVar1 = iVar1 + 1;
        }
      } while (pcVar2 != (char *)((int)piVar3 + iVar5 + 0x87));
    }
    if (iVar5 < piVar3[1]) {
      pcVar2 = (char *)((int)piVar3 + iVar5 + 0x88);
      do {
        pcVar4 = pcVar2 + 1;
        if (*pcVar2 != '\0') {
          iVar1 = iVar1 + 1;
        }
        pcVar2 = pcVar4;
      } while ((char *)((int)piVar3 + piVar3[1] + 0x88) != pcVar4);
    }
  }
  if (*(byte *)(param_1 + 0xac0) != 0) {
    pcVar2 = (char *)(param_1 + 0xa9f);
    pcVar4 = pcVar2 + *(byte *)(param_1 + 0xac0);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 != '\0') {
        iVar1 = iVar1 + 1;
      }
    } while (pcVar4 != pcVar2);
  }
  return iVar1;
}
