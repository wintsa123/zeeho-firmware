// 功能：将调用转交给 QRegExp::indexIn。
// 名称：indexOf
// 地址：0x4150d344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::indexOf(QRegExp&, int) const */

void __thiscall QString::indexOf(QString *this,QRegExp *param_1,int param_2)

{
  QRegExp::indexIn(param_1,this,param_2,0);
  return;
}
