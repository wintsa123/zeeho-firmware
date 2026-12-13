// 功能：构造 QTextStream 对象。
// 名称：QTextStream
// 地址：0x4155d76c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::QTextStream(QString*, QFlags<QIODevice::OpenModeFlag>) */

QTextStream * __thiscall
QTextStream::QTextStream(QTextStream *this,undefined4 param_1,undefined4 param_3)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__QTextStream_417871d8;
  pvVar1 = operator_new(0xa8);
  FUN_4155d678(pvVar1,this);
  *(void **)(this + 4) = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x10) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x18) = param_3;
  *(undefined4 *)((int)pvVar1 + 0x94) = 0;
  return this;
}
