// 功能：析构 QTextEngine 对象。
// 名称：~QTextEngine
// 地址：0x41b1960a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::~QTextEngine() */

QTextEngine * __thiscall QTextEngine::~QTextEngine(QTextEngine *this)

{
  LayoutData *this_00;
  void *pvVar1;

  if ((-1 < (int)((uint)(byte)this[0x54] << 0x1d)) &&
     (this_00 = *(LayoutData **)(this + 0x5c), this_00 != (LayoutData *)0x0)) {
    LayoutData::~LayoutData(this_00);
    operator_delete(this_00);
  }
  pvVar1 = *(void **)(this + 0x6c);
  if (pvVar1 != (void *)0x0) {
    FUN_41b1dace(pvVar1);
    operator_delete(pvVar1);
  }
  resetFontEngineCache(this);
  FUN_41b1da18(this + 0x68);
  FUN_41b1da18(this + 100);
  FUN_41b1da18(this + 0x60);
  QTextOption::~QTextOption((QTextOption *)(this + 0x30));
  QRawFont::~QRawFont((QRawFont *)(this + 0x24));
  QFont::~QFont((QFont *)(this + 0x1c));
  FUN_41ad6ade(this + 0x18);
  FUN_41b1da74(this);
  return this;
}
