// 功能：功能未能确认；可见对 QGlyphRun::QGlyphRun 的调用。
// 名称：FUN_41b25ef8
// 地址：0x41b25ef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b25ef8(QGlyphRun *param_1,QGlyphRun *param_2,QGlyphRun *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    QGlyphRun::QGlyphRun(param_1,param_3);
    param_3 = param_3 + 4;
  }
  return;
}
