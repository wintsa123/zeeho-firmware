// 功能：构造 QTextStream 对象。
// 名称：QTextStream
// 地址：0x4155f30e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::QTextStream(QIODevice*) */

QTextStream * __thiscall QTextStream::QTextStream(QTextStream *this,QIODevice *param_1)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__QTextStream_417871d8;
  puVar1 = operator_new(0xa8);
  FUN_4155d678(puVar1,this);
  *(undefined4 **)(this + 4) = puVar1;
  *puVar1 = param_1;
  FUN_4155fa60(puVar1 + 1,this,param_1);
  puVar1[0x25] = 0;
  return this;
}
