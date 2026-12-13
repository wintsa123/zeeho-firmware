// 功能：功能未能确认；可见调用方 QImageReader::supportedMimeTypes。
// 名称：FUN_41af9604
// 地址：0x41af9604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af9604(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  iVar1 = 0;
  do {
    iVar3 = iVar2;
    if (*(int *)(iVar2 + 0x18) == iVar1) break;
    iVar1 = iVar1 + 1;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + -4 + iVar1 * 4);
  } while (iVar2 == iVar3);
  *param_1 = iVar3;
  return;
}
