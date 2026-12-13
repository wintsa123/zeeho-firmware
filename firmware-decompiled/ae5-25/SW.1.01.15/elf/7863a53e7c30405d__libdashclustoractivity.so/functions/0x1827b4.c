// 功能：析构 PkwhDataInfo 对象。
// 名称：~PkwhDataInfo
// 地址：0x1827b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::~PkwhDataInfo() */

PkwhDataInfo * __thiscall PkwhDataInfo::~PkwhDataInfo(PkwhDataInfo *this)

{
  PkwhDataInfo *pPVar1;

  *(undefined ***)this = &PTR_metaObject_0212c4c0;
  *(undefined **)(this + 8) = &DAT_0212c604;
  for (pPVar1 = this + 0xe0; pPVar1 != this + 0x68; pPVar1 = pPVar1 + -0x28) {
    QString::~QString((QString *)(pPVar1 + -4));
    QString::~QString((QString *)(pPVar1 + -8));
  }
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
