// 功能：QWindow：判断是否为 AncestorOf。
// 名称：isAncestorOf
// 地址：0x41ae4b3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::isAncestorOf(QWindow const*, QWindow::AncestorMode) const */

undefined4 __thiscall QWindow::isAncestorOf(QWindow *this,QWindow *param_1,int param_3)

{
  QWindow *pQVar1;
  int iVar2;
  undefined4 uVar3;

  while( true ) {
    pQVar1 = (QWindow *)parent(param_1);
    if ((this == pQVar1) ||
       ((param_3 == 1 && (pQVar1 = (QWindow *)transientParent(param_1), this == pQVar1)))) {
      return 1;
    }
    iVar2 = parent(param_1);
    if (iVar2 != 0) {
      uVar3 = parent(param_1);
      iVar2 = isAncestorOf(this,uVar3,param_3);
      if (iVar2 != 0) {
        return 1;
      }
    }
    if ((param_3 != 1) || (iVar2 = transientParent(param_1), iVar2 == 0)) break;
    param_1 = (QWindow *)transientParent(param_1);
  }
  return 0;
}
