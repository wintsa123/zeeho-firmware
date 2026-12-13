// 功能：QTextStream：设置 FieldWidth。
// 名称：setFieldWidth
// 地址：0x4155d374
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setFieldWidth(int) */

void __thiscall QTextStream::setFieldWidth(QTextStream *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x80) = param_1;
  return;
}
