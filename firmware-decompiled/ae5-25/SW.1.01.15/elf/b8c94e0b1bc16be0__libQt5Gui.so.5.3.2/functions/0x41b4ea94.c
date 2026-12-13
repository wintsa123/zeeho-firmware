// 功能：功能未能确认；可见对 QPaintEngine 的调用。
// 名称：FUN_41b4ea94
// 地址：0x41b4ea94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngine * FUN_41b4ea94(QPaintEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b4ea94_1_41bf2350;
  FUN_41b4f530(param_1 + 0x20);
  FUN_41af537c(param_1 + 0x1c);
  FUN_41b4f516(param_1 + 0x18);
  FUN_41b4f57e(param_1 + 0x14);
  QPaintEngine::~QPaintEngine(param_1);
  return param_1;
}
