// 功能：QTextBlockFormat：设置 TopMargin。
// 名称：setTopMargin
// 地址：0x169f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QTextBlockFormat::setTopMargin(float) */

void __thiscall QTextBlockFormat::setTopMargin(QTextBlockFormat *this,float param_1)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_1);
  QTextFormat::setProperty((int)this,(QVariant *)0x1030);
  QVariant::~QVariant(aQStack_20);
  return;
}
