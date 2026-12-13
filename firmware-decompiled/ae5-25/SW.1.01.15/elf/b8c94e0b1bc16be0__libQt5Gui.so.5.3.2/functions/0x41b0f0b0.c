// 功能：析构 QFontEngineMulti 对象。
// 名称：~QFontEngineMulti
// 地址：0x41b0f0b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::~QFontEngineMulti() */

QFontEngineMulti * __thiscall QFontEngineMulti::~QFontEngineMulti(QFontEngineMulti *this)

{
  ~QFontEngineMulti(this);
  operator_delete(this);
  return this;
}
