// 功能：功能未能确认；函数体调用了 FUN_41943000、FUN_41943094。
// 名称：insertViewItems
// 地址：0x4193e200
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::insertViewItems(int, int, QTreeViewItem const&) */

void __thiscall
QTreeViewPrivate::insertViewItems
          (QTreeViewPrivate *this,int param_1,int param_2,QTreeViewItem *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTreeViewPrivate *pQVar5;
  QTreeViewItem *pQVar6;

  pQVar5 = this + 0x2e4;
  pQVar6 = param_3;
  FUN_41943000(pQVar5);
  FUN_41943094(pQVar5,param_1 * 0x1c + *(int *)(*(int *)(this + 0x2e4) + 0xc) +
                      *(int *)(this + 0x2e4),param_2,param_3,pQVar6);
  FUN_41943000(pQVar5);
  iVar3 = *(int *)(this + 0x2e4);
  iVar2 = param_1 + param_2;
  iVar1 = *(int *)(iVar3 + 4);
  iVar3 = iVar3 + iVar2 * 0x1c + *(int *)(iVar3 + 0xc);
  while (iVar4 = iVar3, iVar2 < iVar1) {
    iVar2 = iVar2 + 1;
    iVar3 = iVar4 + 0x1c;
    if (param_1 <= *(int *)(iVar4 + 0x10)) {
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + param_2;
    }
  }
  return;
}
