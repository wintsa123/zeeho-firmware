// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontEngineFT::Glyph::~Glyph、operator_delete，根据条件分支处理。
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
