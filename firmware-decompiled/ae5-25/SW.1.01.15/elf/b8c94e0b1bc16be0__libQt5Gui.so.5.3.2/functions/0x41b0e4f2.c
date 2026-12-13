// 功能：功能未能确认；可见对 QFontEngine::QFontEngine 的调用。
// 名称：FUN_41b0e4f2
// 地址：0x41b0e4f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0e4f2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  QFontEngine::QFontEngine();
  param_1[0x22] = param_3;
  *param_1 = &PTR_FUN_41b0efee_1_41bf1d44;
  param_1[0x13] = 0x90;
  return param_1;
}
