// 功能：功能未能确认；可见调用方 QTextBlock::iterator::fragment。
// 名称：FUN_41b27636
// 地址：0x41b27636
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b27636(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + param_2 * 0x20 + 8);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + param_2 * 0x20);
    while ((iVar1 = iVar2, *(int *)(iVar3 + param_2 * 0x20) != 0 &&
           (*(int *)(iVar3 + iVar1 * 0x20 + 8) == param_2))) {
      iVar2 = *(int *)(iVar3 + iVar1 * 0x20);
      param_2 = iVar1;
    }
  }
  else {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar3 + iVar1 * 0x20 + 4);
    } while (iVar2 != 0);
  }
  return iVar1;
}
