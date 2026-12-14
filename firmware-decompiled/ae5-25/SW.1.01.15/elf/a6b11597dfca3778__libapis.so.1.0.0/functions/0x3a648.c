// 功能：DisplayControlPrivate::rectFromQtToDisplay()：把 Qt 矩形对角点坐标转换为显示驱动矩形（x、y、宽=right-left+1、高=bottom-top+1）。
// 名称：rectFromQtToDisplay
// 地址：0x3a648
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::rectFromQtToDisplay(QRect) const */

void DisplayControlPrivate::rectFromQtToDisplay
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  param_1[2] = (param_5 - param_3) + 1;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[3] = (param_6 - param_4) + 1;
  return;
}
