// 功能：实现 translated：处理相关业务逻辑；调用 QPolygon::translated、FUN_41aee1ba、translate，返回处理结果。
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
