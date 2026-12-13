// 功能：功能未能确认；可见调用方 QTextFormat::hasProperty。
// 名称：FUN_41b24c4c
// 地址：0x41b24c4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b24c4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  while( true ) {
    if (*(int *)(iVar2 + 4) <= iVar1) {
      return -1;
    }
    if (*(int *)(iVar1 * 0x18 + iVar2 + *(int *)(iVar2 + 0xc)) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
