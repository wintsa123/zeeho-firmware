// 功能：调用 QWindow::screenChanged 处理状态变化。
// 名称：processWindowScreenChangedEvent
// 地址：0x41adfed8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ae58e4) */
/* WARNING: Removing unreachable block (ram,0x41ae58ea) */
/* WARNING: Removing unreachable block (ram,0x41ae58ec) */
/* WARNING: Removing unreachable block (ram,0x41ae5904) */
/* WARNING: Removing unreachable block (ram,0x41ae5914) */
/* WARNING: Removing unreachable block (ram,0x41ae5908) */
/* WARNING: Removing unreachable block (ram,0x41ae5910) */
/* WARNING: Removing unreachable block (ram,0x41ae5916) */
/* WARNING: Removing unreachable block (ram,0x41ae591c) */
/* WARNING: Removing unreachable block (ram,0x41ae5922) */
/* WARNING: Removing unreachable block (ram,0x41ae5924) */
/* WARNING: Removing unreachable block (ram,0x41ae5968) */
/* QGuiApplicationPrivate::processWindowScreenChangedEvent(QWindowSystemInterfacePrivate::WindowScreenChangedEvent*)
    */

void QGuiApplicationPrivate::processWindowScreenChangedEvent(WindowScreenChangedEvent *param_1)

{
  QScreen *pQVar1;
  QScreen *pQVar2;
  int iVar3;
  QObject *this;
  undefined4 uVar4;
  Connection aCStack_1c [12];

  pQVar1 = (QScreen *)FUN_41ae3b82(param_1 + 0xc);
  if (pQVar1 == (QScreen *)0x0) {
    return;
  }
  pQVar2 = (QScreen *)FUN_41ae3b82(param_1 + 0x14);
  if (pQVar2 == (QScreen *)0x0) {
    QWindow::setScreen(pQVar1);
    return;
  }
  iVar3 = *(int *)(pQVar1 + 4);
  uVar4 = 0;
  if (*(QScreen **)(iVar3 + 0xc4) != pQVar2) {
    this = *(QObject **)(iVar3 + 4);
    if (*(QObject **)(iVar3 + 0xc4) != (QObject *)0x0) {
      QObject::disconnect(*(QObject **)(iVar3 + 0xc4),"2destroyed(QObject*)",this,
                          "1screenDestroyed(QObject*)");
    }
    *(QScreen **)(iVar3 + 0xc4) = pQVar2;
    if (pQVar2 != (QScreen *)0x0) {
      QObject::connect(aCStack_1c,pQVar2,"2destroyed(QObject*)",this,"1screenDestroyed(QObject*)",0,
                       uVar4);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    QWindow::screenChanged((QWindow *)this,pQVar2);
  }
  return;
}
