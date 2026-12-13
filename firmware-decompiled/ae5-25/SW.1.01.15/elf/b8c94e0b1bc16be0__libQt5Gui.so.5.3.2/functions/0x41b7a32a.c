// 功能：构造 QPaintEngine 对象。
// 名称：QPaintEngine
// 地址：0x41b7a32a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::QPaintEngine(QFlags<QPaintEngine::PaintEngineFeature>) */

QPaintEngine * __thiscall QPaintEngine::QPaintEngine(QPaintEngine *this,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined **)this = &DAT_41bf27e4;
  this[0xc] = (QPaintEngine)((byte)this[0xc] & 0xf8);
  puVar2 = operator_new(0x58);
  *puVar2 = &PTR_FUN_41b7ab44_1_41bf27c8;
  puVar2[1] = 0;
  puVar2[2] = 0;
  QRegion::QRegion((QRegion *)(puVar2 + 3));
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0xffffffff;
  puVar2[7] = 0xffffffff;
  QRegion::QRegion((QRegion *)(puVar2 + 8));
  QTransform::QTransform((QTransform *)(puVar2 + 9));
  bVar1 = *(byte *)(puVar2 + 0x15);
  puVar2[0x14] = 0;
  *(undefined4 **)(this + 0x10) = puVar2;
  *(byte *)(puVar2 + 0x15) = bVar1 & 0xfc;
  puVar2[2] = this;
  return this;
}
