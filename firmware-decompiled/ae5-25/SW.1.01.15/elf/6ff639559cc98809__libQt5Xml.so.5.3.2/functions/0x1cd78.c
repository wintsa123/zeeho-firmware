// 功能：构造 QDomImplementation 对象。
// 名称：QDomImplementation
// 地址：0x1cd78
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::QDomImplementation(QDomImplementation const&) */

QDomImplementation * __thiscall
QDomImplementation::QDomImplementation(QDomImplementation *this,QDomImplementation *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00021d0e();
  }
  return this;
}
