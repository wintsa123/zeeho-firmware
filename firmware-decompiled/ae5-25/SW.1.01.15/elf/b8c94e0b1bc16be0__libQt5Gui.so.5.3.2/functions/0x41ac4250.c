// 功能：通过过程链接表转发对 QTextureGlyphCache::populate 的调用。
// 名称：populate
// 地址：0x41ac4250
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextureGlyphCache::populate
          (QTextureGlyphCache *this,QFontEngine *param_1,int param_2,uint *param_3,
          QFixedPoint *param_4)

{
  populate(this,param_1,param_2,param_3,param_4);
  return;
}
