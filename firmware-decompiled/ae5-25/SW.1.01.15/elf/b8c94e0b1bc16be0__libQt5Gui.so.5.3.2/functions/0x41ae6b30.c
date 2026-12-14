// 功能：实现 screenDestroyed：处理相关业务逻辑；调用 QOffscreenSurface::screenDestroyed、QGuiApplication::primaryScreen、destroy、QObject::disconnect、QObject::connect，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，读写参数对象字段。
// 名称：screenDestroyed
// 地址：0x41ae6b30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::screenDestroyed(QObject*) */

void __thiscall QOffscreenSurface::screenDestroyed(QOffscreenSurface *this,QObject *param_1)

{
  bool bVar1;
  QScreen *pQVar2;
  int iVar3;
  Connection aCStack_1c [8];

  if (*(QObject **)(*(int *)(this + 4) + 0x50) != param_1) {
    return;
  }
  iVar3 = *(int *)(this + 4);
  pQVar2 = (QScreen *)QGuiApplication::primaryScreen();
  if (*(QScreen **)(iVar3 + 0x50) != pQVar2) {
    if ((*(int *)(iVar3 + 0x44) != 0) || (bVar1 = false, *(int *)(iVar3 + 0x48) != 0)) {
      bVar1 = true;
      destroy(this);
    }
    if (*(QObject **)(iVar3 + 0x50) != (QObject *)0x0) {
      QObject::disconnect(*(QObject **)(iVar3 + 0x50),"2destroyed(QObject*)",(QObject *)this,
                          "1screenDestroyed(QObject*)");
    }
    *(QScreen **)(iVar3 + 0x50) = pQVar2;
    if (pQVar2 != (QScreen *)0x0) {
      QObject::connect(aCStack_1c,pQVar2,"2destroyed(QObject*)",this,"1screenDestroyed(QObject*)",0)
      ;
      QMetaObject::Connection::~Connection(aCStack_1c);
      if (bVar1) {
        create(this);
      }
    }
    screenChanged(this,pQVar2);
  }
  return;
}
