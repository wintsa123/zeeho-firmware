// 功能：实现 move：复制、移动或整理数据；调用 QSimpleDrag::move、QBasicDrag::move、FUN_41ade3e0、FUN_41adde34、QWindow::geometry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：move
// 地址：0x41ade368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSimpleDrag::move(QMouseEvent const*) */

void __thiscall QSimpleDrag::move(QSimpleDrag *this,QMouseEvent *param_1)

{
  QSimpleDrag QVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  QBasicDrag::move((QMouseEvent *)this);
  FUN_41ade3e0((QPlatformDropQtResponse *)&local_30,param_1 + 0x24);
  iVar2 = FUN_41adde34((QPlatformDropQtResponse *)&local_30);
  if (iVar2 != 0) {
    FUN_41ade3e0(&local_38,param_1 + 0x24);
    QWindow::geometry();
    local_40 = local_38 - local_30;
    iStack_3c = local_34 - local_2c;
    uVar3 = QDrag::mimeData(*(QDrag **)(this + 0x20));
    uVar4 = QDrag::supportedActions(*(QDrag **)(this + 0x20));
    QWindowSystemInterface::handleDrag
              ((QPlatformDropQtResponse *)&local_30,iVar2,uVar3,&local_40,uVar4);
    uVar3 = QPlatformDropQtResponse::acceptedAction((QPlatformDropQtResponse *)&local_30);
    QBasicDrag::updateCursor((QBasicDrag *)this,uVar3);
    QVar1 = (QSimpleDrag)QPlatformDropQtResponse::isAccepted((QPlatformDropQtResponse *)&local_30);
    this[0x1c] = QVar1;
  }
  return;
}
