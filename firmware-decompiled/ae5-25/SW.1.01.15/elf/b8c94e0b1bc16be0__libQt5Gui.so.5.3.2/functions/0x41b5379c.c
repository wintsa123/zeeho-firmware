// 功能：析构 QFontEngineQPA 对象。
// 名称：~QFontEngineQPA
// 地址：0x41b5379c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::~QFontEngineQPA() */

QFontEngineQPA * __thiscall QFontEngineQPA::~QFontEngineQPA(QFontEngineQPA *this)

{
  *(undefined ***)this = &PTR__QFontEngineQPA_41bf2408;
  FUN_41adc2cc(this + 200);
  FUN_41adc2cc(this + 0xbc);
  FUN_41adc2cc(this + 0xb8);
  FUN_41ad6ade(this + 0xb0);
  FUN_41ad6ade(this + 0xac);
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return this;
}
