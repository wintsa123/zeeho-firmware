// 功能：功能未能确认；可见对 setNum 的调用。
// 名称：number
// 地址：0x4150edc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::number(double, char, int) */

QString * QString::number(double param_1,char param_2,int param_3)

{
  QString *this;
  int in_r2;

  this = (QString *)(int)param_2;
  *(undefined1 **)this = QArrayData::shared_null;
  setNum(this,param_1,(char)param_3,in_r2);
  return this;
}
