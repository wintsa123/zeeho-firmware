// 功能：析构 QFontEngineFT 对象。
// 名称：~QFontEngineFT
// 地址：0x1f384
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::~QFontEngineFT() */

QFontEngineFT * __thiscall QFontEngineFT::~QFontEngineFT(QFontEngineFT *this)

{
  ~QFontEngineFT(this);
  operator_delete(this);
  return this;
}
