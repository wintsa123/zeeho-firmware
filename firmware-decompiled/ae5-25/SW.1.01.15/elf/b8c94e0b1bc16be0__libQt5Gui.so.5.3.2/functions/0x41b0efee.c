// 功能：功能未能确认；可见对 QFontEngine 的调用。
// 名称：FUN_41b0efee
// 地址：0x41b0efee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFontEngine * FUN_41b0efee(QFontEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b0efee_1_41bf1d44;
  QFontEngine::~QFontEngine(param_1);
  return param_1;
}
