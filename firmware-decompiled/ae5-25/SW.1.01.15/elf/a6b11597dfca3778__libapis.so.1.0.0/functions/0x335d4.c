// 功能：析构 OTAControl 对象。
// 名称：~OTAControl
// 地址：0x335d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::~OTAControl() */

OTAControl * __thiscall OTAControl::~OTAControl(OTAControl *this)

{
  *(undefined ***)this = &PTR_metaObject_0007dbfc;
  QMutex::~QMutex((QMutex *)(this + 0x1c));
  QThread::~QThread((QThread *)this);
  return this;
}
