// 功能：功能未能确认；可见对 Glyph 的调用。
// 名称：FUN_000219c2
// 地址：0x219c2
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_000219c2(Glyph *param_1)

{
  if (param_1 == (Glyph *)0x0) {
    return;
  }
  QFontEngineFT::Glyph::~Glyph(param_1);
  operator_delete(param_1);
  return;
}
