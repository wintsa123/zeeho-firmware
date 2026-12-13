// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 8 处的操作。
// 名称：takeChild
// 地址：0x41bbb586
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::takeChild(int, int) */

int QStandardItem::takeChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_41bbda28(iVar3);
  if (iVar1 == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + iVar1 * 4 + *(int *)(*(int *)(iVar3 + 0x10) + 0xc));
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 4);
      FUN_41bbb39a(iVar4,0);
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    FUN_41bbb4e0(iVar3 + 0x10,iVar1,0);
  }
  return iVar2;
}
