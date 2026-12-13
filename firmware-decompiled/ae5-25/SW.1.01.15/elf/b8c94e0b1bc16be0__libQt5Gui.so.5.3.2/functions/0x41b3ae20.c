// 功能：功能未能确认；可见对 QTextDocumentLayout::dynamicDocumentSize 的调用。
// 名称：FUN_41b3ae20
// 地址：0x41b3ae20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3ae20(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x84) != -1) {
    QTextDocumentLayout::dynamicDocumentSize(*(QTextDocumentLayout **)(param_1 + 4));
    if (*(int *)(*(int *)(param_1 + 0xa4) + 4) != 0) goto LAB_41b3ae4a;
    do {
      FUN_41b3adf8(param_1);
LAB_41b3ae4a:
      if (*(int *)(param_1 + 0x84) == -1) {
        return;
      }
      iVar1 = FUN_41b35b1c(*(undefined4 *)(param_1 + 0xa4));
    } while (*(int *)(iVar1 + -0x18) < param_2);
  }
  return;
}
