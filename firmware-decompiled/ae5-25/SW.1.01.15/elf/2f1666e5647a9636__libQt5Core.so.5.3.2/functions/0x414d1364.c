// 功能：通过过程链接表转发对 QLocale::toString 的调用。
// 名称：toString
// 地址：0x414d1364
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QLocale::toString(QDateTime *param_1,QString *param_2)

{
  toString(param_1,param_2);
  return;
}
