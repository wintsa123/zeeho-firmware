// 功能：调用 QWindow::widthChanged 处理状态变化。
// 名称：processGeometryChangeEvent
// 地址：0x41ae1490
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processGeometryChangeEvent(QWindowSystemInterfacePrivate::GeometryChangeEvent*)
    */

void QGuiApplicationPrivate::processGeometryChangeEvent(GeometryChangeEvent *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  QObject *this;
  GeometryChangeEvent *pGVar4;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;

  iVar3 = FUN_41ae3b90(param_1 + 0xc);
  if ((iVar3 == 0) && (this = (QObject *)FUN_41ae3b82(param_1 + 0xc), this != (QObject *)0x0)) {
    local_5c = *(int *)(param_1 + 0x14);
    local_58 = *(int *)(param_1 + 0x18);
    local_54 = *(int *)(param_1 + 0x1c);
    local_50 = *(int *)(param_1 + 0x20);
    pGVar4 = param_1 + 0x24;
    if ((*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x24) + -1) &&
       (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x28) + -1)) {
      pGVar4 = (GeometryChangeEvent *)(*(int *)(this + 4) + 100);
    }
    local_4c = *(int *)pGVar4;
    local_48 = *(int *)(pGVar4 + 4);
    local_44 = *(int *)(pGVar4 + 8);
    local_40 = *(int *)(pGVar4 + 0xc);
    FUN_41ae35bc((QSize *)&local_64,&local_4c);
    FUN_41ae35bc((QResizeEvent *)&local_3c,&local_5c);
    if (local_64 == local_3c) {
      bVar1 = false;
      if (local_60 != local_38) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if (local_4c == local_5c) {
      bVar2 = false;
      if (local_48 != local_58) {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
    iVar3 = *(int *)(this + 4);
    *(int *)(iVar3 + 100) = local_5c;
    *(int *)(iVar3 + 0x68) = local_58;
    *(int *)(iVar3 + 0x6c) = local_54;
    *(int *)(iVar3 + 0x70) = local_50;
    if ((bVar1) || (*(char *)(iVar3 + 0x7c) != '\0')) {
      FUN_41ae35bc((QSize *)&local_6c,&local_5c);
      FUN_41ae35bc((QSize *)&local_64,&local_4c);
      QResizeEvent::QResizeEvent((QResizeEvent *)&local_3c,(QSize *)&local_6c,(QSize *)&local_64);
      QCoreApplication::sendSpontaneousEvent(this,(QEvent *)&local_3c);
      *(undefined1 *)(*(int *)(this + 4) + 0x7c) = 0;
      if (local_44 - local_4c != local_54 - local_5c) {
        QWindow::widthChanged((QWindow *)this,(local_54 - local_5c) + 1);
      }
      if (local_50 - local_58 != local_40 - local_48) {
        QWindow::heightChanged((QWindow *)this,(local_50 - local_58) + 1);
      }
      QResizeEvent::~QResizeEvent((QResizeEvent *)&local_3c);
    }
    if (bVar2) {
      local_6c = local_5c;
      local_68 = local_58;
      local_64 = local_4c;
      local_60 = local_48;
      QMoveEvent::QMoveEvent((QMoveEvent *)&local_3c,(QPoint *)&local_6c,(QPoint *)&local_64);
      QCoreApplication::sendSpontaneousEvent(this,(QEvent *)&local_3c);
      if (local_4c != local_5c) {
        QWindow::xChanged((QWindow *)this,local_5c);
      }
      if (local_48 != local_58) {
        QWindow::yChanged((QWindow *)this,local_58);
      }
      QMoveEvent::~QMoveEvent((QMoveEvent *)&local_3c);
    }
  }
  return;
}
