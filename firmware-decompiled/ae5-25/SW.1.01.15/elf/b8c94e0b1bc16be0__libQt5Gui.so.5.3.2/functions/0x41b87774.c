// 功能：构造 QPainterState 对象。
// 名称：QPainterState
// 地址：0x41b87774
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterState::QPainterState() */

QPainterState * __thiscall QPainterState::QPainterState(QPainterState *this)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__QPainterState_41bf2b9c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  QFont::QFont((QFont *)(this + 0x10));
  QFont::QFont((QFont *)(this + 0x18));
  QPen::QPen((QPen *)(this + 0x20));
  QBrush::QBrush((QBrush *)(this + 0x24));
  QBrush::QBrush((QBrush *)(this + 0x28),3,1);
  QRegion::QRegion((QRegion *)(this + 0x2c));
  QPainterPath::QPainterPath((QPainterPath *)(this + 0x30));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  QTransform::QTransform((QTransform *)(this + 0x40));
  QTransform::QTransform((QTransform *)(this + 0x6c));
  QTransform::QTransform((QTransform *)(this + 0x98));
  *(undefined4 *)(this + 0xe4) = 0x3f800000;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe8] = (QPainterState)((byte)this[0xe8] & 0xf8 | 4);
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  uVar1 = QGuiApplication::layoutDirection();
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xf4) = uVar1;
  *(undefined4 *)(this + 0xf8) = 0;
  return this;
}
