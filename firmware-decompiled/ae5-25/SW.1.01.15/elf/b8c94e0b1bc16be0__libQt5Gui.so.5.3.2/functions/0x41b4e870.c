// 功能：QStaticTextItem：设置 FontEngine。
// 名称：setFontEngine
// 地址：0x41b4e870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticTextItem::setFontEngine(QFontEngine*) */

void QStaticTextItem::setFontEngine(QFontEngine *param_1)

{
  int in_r1;

  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_41ad7834(*(int *)(param_1 + 0x30) + 8);
  }
  *(int *)(param_1 + 0x30) = in_r1;
  if (in_r1 == 0) {
    return;
  }
  FUN_41aefe48(in_r1 + 8);
  return;
}
