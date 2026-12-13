// 功能：析构 QDomImplementation 对象。
// 名称：~QDomImplementation
// 地址：0x1deee
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomImplementation::~QDomImplementation() */

QDomImplementation * __thiscall QDomImplementation::~QDomImplementation(QDomImplementation *this)

{
  int iVar1;

  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
