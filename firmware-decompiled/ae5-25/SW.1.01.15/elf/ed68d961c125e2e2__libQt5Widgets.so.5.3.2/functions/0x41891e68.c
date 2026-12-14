// 功能：实现 alert：处理相关业务逻辑；调用 QApplication::alert、topLevelWidgets、FUN_41892100、FUN_41873d92、QWidget::window，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：alert
// 地址：0x41891e68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::alert(QWidget*, int) */

void QApplication::alert(QWidget *param_1,int param_2)

{
  QWidget *pQVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;
  undefined4 *puStack_14;

  if (param_1 == (QWidget *)0x0) {
    topLevelWidgets();
    FUN_41892100(auStack_20,auStack_24);
    FUN_41873d92(auStack_24);
    for (; (local_1c == 0 && (local_18 != puStack_14)); local_18 = local_18 + 1) {
      pQVar1 = (QWidget *)*local_18;
      local_1c = 1;
      do {
        alert(pQVar1,param_2);
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      local_1c = 0;
    }
    local_1c = local_1c + 1;
    FUN_41873d92(auStack_20);
  }
  else {
    pQVar1 = (QWidget *)QWidget::window(param_1);
    iVar2 = QWidget::isActiveWindow(pQVar1);
    if (iVar2 != 0) {
      pQVar1 = (QWidget *)QWidget::window(param_1);
      iVar2 = QWidget::windowState(pQVar1);
      if (-1 < iVar2 << 0x1f) {
        return;
      }
    }
    iVar2 = QWidget::windowHandle(param_1);
    if ((iVar2 != 0) ||
       ((pQVar1 = (QWidget *)QWidget::nativeParentWidget(param_1), pQVar1 != (QWidget *)0x0 &&
        (iVar2 = QWidget::windowHandle(pQVar1), iVar2 != 0)))) {
      QWindow::alert(iVar2);
    }
  }
  return;
}
