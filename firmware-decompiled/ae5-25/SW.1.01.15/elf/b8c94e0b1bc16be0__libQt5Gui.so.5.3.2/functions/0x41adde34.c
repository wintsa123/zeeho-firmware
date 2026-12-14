// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::topLevelWindows、QWindow::isVisible、QWindow::geometry、QRect::contains、QMetaObject::cast，操作全局量 LAB_41adde96、PTR_staticMetaObject_41bf3544，根据条件分支处理，包含循环遍历。
// 名称：FUN_41adde34
// 地址：0x41adde34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QWindow * FUN_41adde34(bool param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QWindow *this;
  Data *local_2c;
  QPoint aQStack_28 [16];

  QGuiApplication::topLevelWindows((QGuiApplication *)&local_2c);
  iVar3 = *(int *)(local_2c + 0xc) - *(int *)(local_2c + 8);
  do {
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        this = (QWindow *)0x0;
        goto LAB_41adde96;
      }
      this = *(QWindow **)(local_2c + (*(int *)(local_2c + 8) + iVar3) * 4 + 0x10);
      iVar2 = QWindow::isVisible(this);
    } while (iVar2 == 0);
    QWindow::geometry();
    iVar2 = QRect::contains(aQStack_28,param_1);
  } while ((iVar2 == 0) ||
          (iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41bf3544), iVar2 != 0));
LAB_41adde96:
  if (*(int *)local_2c != 0) {
    if (*(int *)local_2c == -1) {
      return this;
    }
    do {
      ExclusiveAccess(local_2c);
      iVar3 = *(int *)local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *(int *)local_2c = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return this;
    }
  }
  QListData::dispose(local_2c);
  return this;
}
