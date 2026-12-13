// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00096536
// 地址：0x96536
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096536(int param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar2);
    if ((cVar1 == '\0') || (cVar1 == '.')) break;
    if (cVar1 == '-') {
      cVar1 = '_';
    }
    *(char *)(param_2 + iVar2) = cVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x3f);
  *(undefined1 *)(param_2 + iVar2) = 0;
  return;
}
