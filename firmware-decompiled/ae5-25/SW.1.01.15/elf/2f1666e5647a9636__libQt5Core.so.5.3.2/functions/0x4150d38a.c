// 功能：将调用转交给 QRegExp::lastIndexIn。
// 名称：lastIndexOf
// 地址：0x4150d38a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QRegExp&, int) const */

void __thiscall QString::lastIndexOf(QString *this,QRegExp *param_1,int param_2)

{
  QRegExp::lastIndexIn(param_1,this,param_2,0);
  return;
}
