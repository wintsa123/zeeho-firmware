// 功能：构造 QOffscreenSurface 对象。
// 名称：QOffscreenSurface
// 地址：0x41ae67fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::QOffscreenSurface(QScreen*) */

QOffscreenSurface * __thiscall
QOffscreenSurface::QOffscreenSurface(QOffscreenSurface *this,QScreen *param_1)

{
  QObjectPrivate *this_00;
  undefined4 uVar1;
  int iVar2;
  Connection aCStack_24 [8];

  this_00 = operator_new(0x5c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 1;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined ***)this_00 = &PTR_FUN_41ae6b40_1_41bf123c;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(this_00 + 0x4c));
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x54) = 1;
  *(undefined4 *)(this_00 + 0x58) = 1;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  QSurface::QSurface((QSurface *)(this + 8),1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf3640;
  *(undefined ***)(this + 8) = &PTR__QOffscreenSurface_41bf3688;
  *(QScreen **)(iVar2 + 0x50) = param_1;
  if (param_1 == (QScreen *)0x0) {
    uVar1 = QGuiApplication::primaryScreen();
    *(undefined4 *)(iVar2 + 0x50) = uVar1;
  }
  QObject::connect(aCStack_24,*(undefined4 *)(iVar2 + 0x50),"2destroyed(QObject*)",this,
                   "1screenDestroyed(QObject*)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  return this;
}
