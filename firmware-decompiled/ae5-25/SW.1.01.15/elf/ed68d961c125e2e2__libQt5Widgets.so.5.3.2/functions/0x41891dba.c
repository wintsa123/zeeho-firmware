// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWindow::isTopLevel、QWindow::parent、QWindow::type、QApplication::topLevelWidgets、FUN_41892100，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41891dba
// 地址：0x41891dba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41891dba(int param_1)

{
  int iVar1;
  QWidget *this;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;
  undefined4 *puStack_14;

  while( true ) {
    if (param_1 == 0) {
      return (QWidget *)0x0;
    }
    iVar1 = QWindow::isTopLevel();
    if (((iVar1 != 0) || (iVar1 = QWindow::parent(), iVar1 == 0)) ||
       (iVar1 = QWindow::type(), iVar1 == 0x21)) break;
    param_1 = QWindow::parent();
  }
  QApplication::topLevelWidgets();
  FUN_41892100(auStack_20,auStack_24);
  FUN_41873d92(auStack_24);
  for (; (local_1c == 0 && (local_18 != puStack_14)); local_18 = local_18 + 1) {
    this = (QWidget *)*local_18;
    local_1c = 1;
    do {
      iVar1 = QWidget::windowHandle(this);
      if (param_1 == iVar1) {
        FUN_41873d92(auStack_20);
        return this;
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    local_1c = 0;
  }
  local_1c = local_1c + 1;
  FUN_41873d92(auStack_20);
  return (QWidget *)0x0;
}
