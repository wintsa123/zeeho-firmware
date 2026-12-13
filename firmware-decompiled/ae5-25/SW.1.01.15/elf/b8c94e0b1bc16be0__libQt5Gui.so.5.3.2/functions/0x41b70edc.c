// 功能：功能未能确认；可见对 QPaintEngine 的调用。
// 名称：FUN_41b70edc
// 地址：0x41b70edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngine * FUN_41b70edc(QPaintEngine *param_1)

{
  *(undefined **)param_1 = &DAT_41bf285c;
  QPaintEngine::~QPaintEngine(param_1);
  return param_1;
}
