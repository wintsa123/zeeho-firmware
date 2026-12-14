// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QString::lastIndexOf、QRegExp::QRegExp、QRegExp::lastIndexIn、QRegExp::~QRegExp，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150d356
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QRegExp const&, int) const */

undefined4 __thiscall QString::lastIndexOf(QString *this,QRegExp *param_1,int param_2)

{
  undefined4 uVar1;
  QString *pQVar2;
  QRegExp *pQStack_14;

  pQVar2 = this;
  pQStack_14 = param_1;
  QRegExp::QRegExp((QRegExp *)&pQStack_14,param_1);
  uVar1 = QRegExp::lastIndexIn((QRegExp *)&pQStack_14,this,param_2,0,pQVar2);
  QRegExp::~QRegExp((QRegExp *)&pQStack_14);
  return uVar1;
}
