// 功能：析构 CurrentDataInfo 对象。
// 名称：~CurrentDataInfo
// 地址：0x182154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::~CurrentDataInfo() */

CurrentDataInfo * __thiscall CurrentDataInfo::~CurrentDataInfo(CurrentDataInfo *this)

{
  *(undefined ***)this = &PTR_metaObject_0212c170;
  *(undefined **)(this + 8) = &DAT_0212c2c0;
  QString::~QString((QString *)(this + 0x90));
  QString::~QString((QString *)(this + 0x8c));
  QString::~QString((QString *)(this + 0x88));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
