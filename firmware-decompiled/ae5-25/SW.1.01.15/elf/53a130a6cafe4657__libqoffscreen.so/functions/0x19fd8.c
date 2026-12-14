// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGuiApplication::topLevelWindows、FUN_00019fb0、FUN_00019d14、QWindow::geometry、QPlatformWindow::window，操作全局量 DAT_000304a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019fd8
// 地址：0x19fd8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_00019fd8(int param_1,int *param_2)

{
  int iVar1;
  QWindow *pQVar2;
  QWindow *pQVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_4c [4];
  undefined4 local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  int local_38;
  int local_34;

  iVar1 = param_2[1];
  pQVar2 = (QWindow *)0x0;
  *(int *)(param_1 + 8) = *param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  QGuiApplication::topLevelWindows();
  FUN_00019fb0((QPointF *)&local_48,auStack_4c);
  do {
    if ((local_44 != 0) || (local_40 == puStack_3c)) {
      local_44 = local_44 + 1;
      FUN_00019d14((QPointF *)&local_48);
      iVar4 = *param_2;
      iVar1 = param_2[1];
      if (pQVar2 != (QWindow *)0x0) {
        QWindow::geometry();
        iVar4 = iVar4 - local_38;
        iVar1 = iVar1 - local_34;
      }
      pQVar3 = (QWindow *)0x0;
      if (DAT_000304a8 != 0) {
        pQVar3 = (QWindow *)QPlatformWindow::window();
      }
      uVar6 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar5 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      if (pQVar2 != pQVar3) {
        local_38 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
        local_34 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
        local_48 = uVar6;
        local_44 = uVar5;
        QWindowSystemInterface::handleEnterLeaveEvent
                  (pQVar2,pQVar3,(QPointF *)&local_48,(QPointF *)&local_38);
      }
      local_38 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
      local_48 = uVar6;
      local_44 = uVar5;
      uVar5 = QGuiApplication::mouseButtons();
      uVar6 = QGuiApplication::keyboardModifiers();
      QWindowSystemInterface::handleMouseEvent
                (pQVar2,(QPointF *)&local_48,(QPointF *)&local_38,uVar5,uVar6,0);
      uVar5 = 0;
      if (pQVar2 != (QWindow *)0x0) {
        uVar5 = QWindow::handle();
      }
      DAT_000304a8 = uVar5;
      FUN_00019d14(auStack_4c);
      return;
    }
    pQVar3 = (QWindow *)*local_40;
    local_44 = 1;
    do {
      iVar1 = QWindow::type();
      if ((iVar1 != 0x11) && (iVar1 = QWindow::isExposed(), iVar1 != 0)) {
        QWindow::geometry();
        iVar1 = QRect::contains((QPoint *)&local_38,SUB41(param_2,0));
        if (iVar1 != 0) {
          pQVar2 = pQVar3;
          break;
        }
      }
      local_44 = local_44 + -1;
    } while (local_44 != 0);
    local_40 = local_40 + 1;
  } while( true );
}
