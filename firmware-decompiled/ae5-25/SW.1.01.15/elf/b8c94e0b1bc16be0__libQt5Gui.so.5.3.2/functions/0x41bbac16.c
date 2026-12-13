// 功能：功能未能确认；函数体调用了 FUN_41bbda28。
// 名称：child
// 地址：0x41bbac16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::child(int, int) const */

undefined4 QStandardItem::child(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_41bbda28(iVar3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x10);
    uVar2 = *(undefined4 *)(iVar3 + iVar1 * 4 + *(int *)(iVar3 + 0xc));
  }
  return uVar2;
}
