// 功能：构造 QDomImplementation 对象。
// 名称：QDomImplementation
// 地址：0x1cd8a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::QDomImplementation(QDomImplementationPrivate*) */

QDomImplementation * __thiscall
QDomImplementation::QDomImplementation(QDomImplementation *this,QDomImplementationPrivate *param_1)

{
  *(QDomImplementationPrivate **)this = param_1;
  if (param_1 != (QDomImplementationPrivate *)0x0) {
    FUN_00021d0e(param_1);
  }
  return this;
}
