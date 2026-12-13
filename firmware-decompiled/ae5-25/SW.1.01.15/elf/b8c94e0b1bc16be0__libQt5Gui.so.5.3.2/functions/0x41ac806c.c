// 功能：通过过程链接表转发对 QFontDatabase::findFont 的调用。
// 名称：findFont
// 地址：0x41ac806c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QFontDatabase::findFont
               (int param_1,QFontPrivate *param_2,QFontDef *param_3,bool param_4,bool param_5)

{
  findFont(param_1,param_2,param_3,param_4,param_5);
  return;
}
