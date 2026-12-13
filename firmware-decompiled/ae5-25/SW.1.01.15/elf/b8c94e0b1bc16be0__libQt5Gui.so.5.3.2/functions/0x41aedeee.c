// 功能：功能未能确认；可见对 QPalette::QPalette 的调用。
// 名称：FUN_41aedeee
// 地址：0x41aedeee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPalette * FUN_41aedeee(QPalette *param_1,QPalette *param_2)

{
  if (param_2 == (QPalette *)0x0) {
    QPalette::QPalette(param_1);
  }
  else {
    QPalette::QPalette(param_1,param_2);
  }
  return param_1;
}
