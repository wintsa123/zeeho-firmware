// 功能：通过过程链接表转发对 QFontEngineFT::Glyph::~Glyph 的调用。
// 名称：~Glyph
// 地址：0x18350
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void __thiscall QFontEngineFT::Glyph::~Glyph(Glyph *this)

{
  ~Glyph(this);
  return;
}
