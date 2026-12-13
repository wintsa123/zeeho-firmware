// 功能：QDomImplementation：执行赋值操作。
// 名称：operator=
// 地址：0x1dec6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::TEMPNAMEPLACEHOLDERVALUE(QDomImplementation const&) */

QDomImplementation * __thiscall
QDomImplementation::operator=(QDomImplementation *this,QDomImplementation *param_1)

{
  int iVar1;

  if (*(int *)param_1 != 0) {
    FUN_00021d0e();
  }
  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
