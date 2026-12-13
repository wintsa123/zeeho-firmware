// 功能：功能未能确认；可见对 QPen::QPen 的调用。
// 名称：FUN_41aedcf4
// 地址：0x41aedcf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPen * FUN_41aedcf4(QPen *param_1,QPen *param_2)

{
  if (param_2 == (QPen *)0x0) {
    QPen::QPen(param_1);
  }
  else {
    QPen::QPen(param_1,param_2);
  }
  return param_1;
}
