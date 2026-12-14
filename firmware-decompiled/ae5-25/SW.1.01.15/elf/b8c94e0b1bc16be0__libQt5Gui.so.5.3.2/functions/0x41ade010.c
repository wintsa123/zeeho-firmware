// 功能：实现 drop：处理相关业务逻辑；调用 QSimpleDrag::drop、QBasicDrag::drop、FUN_41ade3e0、FUN_41adde34、QWindow::geometry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：drop
// 地址：0x41ade010
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::drop(QMouseEvent const*) */

void __thiscall QSimpleDrag::drop(QSimpleDrag *this,QMouseEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  QBasicDrag::drop((QMouseEvent *)this);
  FUN_41ade3e0((QPlatformDropQtResponse *)&local_28,param_1 + 0x24);
  iVar1 = FUN_41adde34((QPlatformDropQtResponse *)&local_28);
  if (iVar1 != 0) {
    FUN_41ade3e0(&local_30,param_1 + 0x24);
    QWindow::geometry();
    local_38 = local_30 - local_28;
    iStack_34 = local_2c - local_24;
    uVar2 = QDrag::mimeData(*(QDrag **)(this + 0x20));
    uVar3 = QDrag::supportedActions(*(QDrag **)(this + 0x20));
    QWindowSystemInterface::handleDrop
              ((QPlatformDropQtResponse *)&local_28,iVar1,uVar2,&local_38,uVar3);
    iVar1 = QPlatformDropQtResponse::isAccepted((QPlatformDropQtResponse *)&local_28);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = QPlatformDropQtResponse::acceptedAction((QPlatformDropQtResponse *)&local_28);
    }
    *(undefined4 *)(this + 0x18) = uVar2;
  }
  return;
}
