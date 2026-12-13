// 功能：析构 StatusDataInfo 对象。
// 名称：~StatusDataInfo
// 地址：0x183068
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::~StatusDataInfo() */

StatusDataInfo * __thiscall StatusDataInfo::~StatusDataInfo(StatusDataInfo *this)

{
  *(undefined ***)this = &PTR_metaObject_0212c688;
  *(undefined **)(this + 8) = &DAT_0212c7cc;
  QString::~QString((QString *)(this + 0xa4));
  QString::~QString((QString *)(this + 0x9c));
  QString::~QString((QString *)(this + 0x94));
  QString::~QString((QString *)(this + 0x8c));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
