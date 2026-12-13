// 功能：QTextStream：设置 FieldAlignment。
// 名称：setFieldAlignment
// 地址：0x4155d354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setFieldAlignment(QTextStream::FieldAlignment) */

void __thiscall QTextStream::setFieldAlignment(QTextStream *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x88) = param_2;
  return;
}
