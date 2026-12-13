// 功能：构造 QRasterPaintEngine 对象。
// 名称：QRasterPaintEngine
// 地址：0x41b823c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::QRasterPaintEngine(QPaintDevice*) */

QRasterPaintEngine * __thiscall
QRasterPaintEngine::QRasterPaintEngine(QRasterPaintEngine *this,QPaintDevice *param_1)

{
  QPaintEngineExPrivate *pQVar1;

  pQVar1 = operator_new(0x344);
  FUN_41b7eaa0();
  QPaintEngineEx::QPaintEngineEx((QPaintEngineEx *)this,pQVar1);
  *(undefined ***)this = &PTR__QRasterPaintEngine_41bf2a9c;
  *(QPaintDevice **)(*(int *)(this + 0x10) + 0x118) = param_1;
  init(this);
  return this;
}
