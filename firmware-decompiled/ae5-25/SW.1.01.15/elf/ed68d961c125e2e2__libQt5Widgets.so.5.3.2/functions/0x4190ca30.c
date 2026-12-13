// 功能：功能未能确认；可见对 QDrag::QDrag、QDrag::setMimeData 的调用。
// 名称：FUN_4190ca30
// 地址：0x4190ca30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190ca30(int param_1)

{
  int iVar1;
  QObject *pQVar2;
  QDrag *this;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_1 + 0x7c;
  piVar4 = *(int **)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x71) = 0;
  iVar1 = FUN_4186e0fe(iVar5);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x48))(piVar4);
    pQVar2 = (QObject *)FUN_4186e0fe(iVar5);
    this = operator_new(8);
    QDrag::QDrag(this,pQVar2);
    QDrag::setMimeData((QMimeData *)this);
    if (*(int *)(param_1 + 0x5c) << 0x1b < 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 1;
    }
    iVar1 = QDrag::exec(this,uVar3);
    if (iVar1 == 2) {
      iVar1 = QDrag::target();
      iVar5 = FUN_4186e0fe(iVar5);
      if (iVar1 != iVar5) {
        QTextCursor::removeSelectedText();
        return;
      }
    }
  }
  return;
}
