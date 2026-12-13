// 功能：通过过程链接表转发对 QTextEngine::shapeTextWithHarfbuzz 的调用。
// 名称：shapeTextWithHarfbuzz
// 地址：0x41ac40bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextEngine::shapeTextWithHarfbuzz
          (QTextEngine *this,QScriptItem *param_1,ushort *param_2,int param_3,QFontEngine *param_4,
          QVector *param_5,bool param_6)

{
  shapeTextWithHarfbuzz(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
