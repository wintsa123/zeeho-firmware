// 功能：调用 QOffscreenSurface::screenChanged 处理状态变化。
// 名称：FUN_41bbff28
// 地址：0x41bbff28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbff28(QOffscreenSurface *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  QScreen *pQVar2;
  int iVar3;
  Connection aCStack_1c [12];

  if (param_2 == 0) {
    if (param_3 == 0) {
      QOffscreenSurface::screenChanged(param_1,*(QScreen **)param_4[1]);
      return;
    }
    if (param_3 == 1) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x50) != *(int *)param_4[1]) {
        return;
      }
      iVar3 = *(int *)(param_1 + 4);
      pQVar2 = (QScreen *)QGuiApplication::primaryScreen();
      if (*(QScreen **)(iVar3 + 0x50) != pQVar2) {
        if ((*(int *)(iVar3 + 0x44) != 0) || (bVar1 = false, *(int *)(iVar3 + 0x48) != 0)) {
          bVar1 = true;
          QOffscreenSurface::destroy(param_1);
        }
        if (*(QObject **)(iVar3 + 0x50) != (QObject *)0x0) {
          QObject::disconnect(*(QObject **)(iVar3 + 0x50),"2destroyed(QObject*)",(QObject *)param_1,
                              "1screenDestroyed(QObject*)");
        }
        *(QScreen **)(iVar3 + 0x50) = pQVar2;
        if (pQVar2 != (QScreen *)0x0) {
          QObject::connect(aCStack_1c,pQVar2,"2destroyed(QObject*)",param_1,
                           "1screenDestroyed(QObject*)",0);
          QMetaObject::Connection::~Connection(aCStack_1c);
          if (bVar1) {
            QOffscreenSurface::create(param_1);
          }
        }
        QOffscreenSurface::screenChanged(param_1,pQVar2);
      }
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QOffscreenSurface::screenChanged)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
