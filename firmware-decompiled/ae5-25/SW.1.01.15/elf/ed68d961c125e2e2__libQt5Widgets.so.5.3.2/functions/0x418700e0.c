// 功能：实现 tryCloseAllWidgetWindows：清理、释放相关资源或注销对象；调用 QApplicationPrivate::tryCloseAllWidgetWindows、QApplication::activeModalWidget、QWidget::isVisible、QWidget::windowHandle、QWidget::close，操作全局量 LAB_418701a8，根据条件分支处理，包含循环遍历。
// 名称：tryCloseAllWidgetWindows
// 地址：0x418700e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::tryCloseAllWidgetWindows(QList<QWindow*>*) */

undefined4 QApplicationPrivate::tryCloseAllWidgetWindows(QList *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_2c;
  int local_28;
  int local_24 [2];

  while (((pQVar1 = (QWidget *)QApplication::activeModalWidget(), pQVar1 != (QWidget *)0x0 &&
          (iVar2 = QWidget::isVisible(pQVar1), iVar2 != 0)) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(pQVar1 + 0x14) + 0xd) << 0x1e)))) {
    local_24[0] = QWidget::windowHandle(pQVar1);
    iVar2 = QWidget::close(pQVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_24[0] != 0) {
      FUN_41874204(param_1,local_24);
    }
  }
  QApplication::topLevelWidgets();
  for (iVar2 = 0; iVar3 = FUN_41873a28(&local_2c), iVar2 < iVar3; iVar2 = iVar2 + 1) {
    puVar4 = (undefined4 *)FUN_41873a32(&local_2c,iVar2);
    pQVar1 = (QWidget *)*puVar4;
    iVar3 = QWidget::isVisible(pQVar1);
    if (((iVar3 != 0) && (*(char *)(*(int *)(pQVar1 + 0x14) + 8) != '\x11')) &&
       ((iVar3 = FUN_418739be(pQVar1,0x67), iVar3 == 0 &&
        (-1 < (int)((uint)*(byte *)(*(int *)(pQVar1 + 0x14) + 0xd) << 0x1e))))) {
      local_28 = QWidget::windowHandle(pQVar1);
      iVar2 = QWidget::close(pQVar1);
      uVar5 = 0;
      if (iVar2 == 0) goto LAB_418701a8;
      if (local_28 != 0) {
        FUN_41874204(param_1,&local_28);
      }
      iVar2 = -1;
      QApplication::topLevelWidgets();
      iVar3 = local_24[0];
      local_24[0] = local_2c;
      local_2c = iVar3;
      FUN_41873d92(local_24);
    }
  }
  uVar5 = 1;
LAB_418701a8:
  FUN_41873d92(&local_2c);
  return uVar5;
}
