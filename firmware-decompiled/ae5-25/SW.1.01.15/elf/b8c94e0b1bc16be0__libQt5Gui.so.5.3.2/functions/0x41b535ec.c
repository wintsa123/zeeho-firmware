// 功能：QFontEngineQPA：添加 OutlineToPath。
// 名称：addOutlineToPath
// 地址：0x41b535ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::addOutlineToPath(float, float, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void QFontEngineQPA::addOutlineToPath(void)

{
  QFontEngine::addBitmapFontToPath();
  return;
}
