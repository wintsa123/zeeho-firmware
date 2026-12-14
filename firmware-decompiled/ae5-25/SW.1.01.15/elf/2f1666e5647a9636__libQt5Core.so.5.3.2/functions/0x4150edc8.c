// 功能：实现 number：处理相关业务逻辑；调用 QString::number、setNum，返回处理结果。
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
