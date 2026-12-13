// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：FUN_415a4038
// 地址：0x415a4038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QLocale * FUN_415a4038(QLocale *param_1,QLocale *param_2)

{
  if (param_2 == (QLocale *)0x0) {
    QLocale::QLocale(param_1);
  }
  else {
    QLocale::QLocale(param_1,param_2);
  }
  return param_1;
}
