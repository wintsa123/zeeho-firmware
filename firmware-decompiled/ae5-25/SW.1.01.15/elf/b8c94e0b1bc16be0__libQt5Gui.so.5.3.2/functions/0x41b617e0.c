// 功能：QColor：转换 To。
// 名称：convertTo
// 地址：0x41b617e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::convertTo(QColor::Spec) const */

QColor * QColor::convertTo(QColor *param_1,QColor *param_2,int param_3)

{
  if (*(int *)param_2 == param_3) {
    QColor(param_1,param_2);
  }
  else {
    switch(param_3) {
    case 1:
      toRgb();
      break;
    case 2:
      toHsv();
      break;
    case 3:
      toCmyk();
      break;
    case 4:
      toHsl();
      break;
    default:
      invalidate(param_1);
    }
  }
  return param_1;
}
