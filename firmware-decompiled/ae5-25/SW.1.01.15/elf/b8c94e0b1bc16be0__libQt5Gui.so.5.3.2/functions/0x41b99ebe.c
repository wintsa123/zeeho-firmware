// 功能：功能未能确认；可见对 translate 的调用。
// 名称：translated
// 地址：0x41b99ebe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::translated(int, int) const */

int QPolygon::translated(int param_1,int param_2)

{
  int in_r2;
  int in_r3;

  FUN_41aee1ba();
  translate((QPolygon *)param_1,in_r2,in_r3);
  return param_1;
}
