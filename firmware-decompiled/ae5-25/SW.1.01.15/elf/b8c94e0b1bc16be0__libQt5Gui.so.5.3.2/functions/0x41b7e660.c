// 功能：析构 QRasterPaintEngine 对象。
// 名称：~QRasterPaintEngine
// 地址：0x41b7e660
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::~QRasterPaintEngine() */

QRasterPaintEngine * __thiscall QRasterPaintEngine::~QRasterPaintEngine(QRasterPaintEngine *this)

{
  *(undefined ***)this = &PTR__QRasterPaintEngine_41bf2a9c;
  FUN_41b7113c(**(undefined4 **)(*(int *)(this + 0x10) + 0x1a0));
  *(undefined **)this = &DAT_41bf285c;
  QPaintEngine::~QPaintEngine((QPaintEngine *)this);
  return this;
}
