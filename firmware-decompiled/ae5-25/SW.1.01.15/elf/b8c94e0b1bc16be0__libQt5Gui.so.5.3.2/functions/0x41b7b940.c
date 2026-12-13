// 功能：构造 QPaintEngineExPrivate 对象。
// 名称：QPaintEngineExPrivate
// 地址：0x41b7b940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineExPrivate::QPaintEngineExPrivate() */

QPaintEngineExPrivate * __thiscall
QPaintEngineExPrivate::QPaintEngineExPrivate(QPaintEngineExPrivate *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_41b7ab44_1_41bf27c8;
  QRegion::QRegion((QRegion *)(this + 0xc));
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  QRegion::QRegion((QRegion *)(this + 0x20));
  QTransform::QTransform((QTransform *)(this + 0x24));
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (QPaintEngineExPrivate)((byte)this[0x54] & 0xfc);
  *(undefined ***)this = &PTR__QPaintEngineExPrivate_41bf2938;
  QStroker::QStroker((QStroker *)(this + 0x58));
  QDashStroker::QDashStroker((QDashStroker *)(this + 0xb0),(QStroker *)(this + 0x58));
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  QPen::QPen((QPen *)(this + 0x104),0);
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0xffffffff;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  return this;
}
