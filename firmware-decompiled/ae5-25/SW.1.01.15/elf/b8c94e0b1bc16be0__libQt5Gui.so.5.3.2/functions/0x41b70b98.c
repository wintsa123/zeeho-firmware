// 功能：功能未能确认；可见对 QPaintEngineEx::QPaintEngineEx 的调用。
// 名称：FUN_41b70b98
// 地址：0x41b70b98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineEx * FUN_41b70b98(QPaintEngineEx *param_1,int param_2)

{
  QPaintEngineEx::QPaintEngineEx(param_1);
  *(int *)(param_1 + 0x14) = param_2;
  *(undefined ***)param_1 = &PTR_FUN_41b70edc_1_41bf2634;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  return param_1;
}
