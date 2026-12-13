// 功能：析构 BaseControl 对象。
// 名称：~BaseControl
// 地址：0x41e975ec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::~BaseControl() */

BaseControl * __thiscall BaseControl::~BaseControl(BaseControl *this)

{
  *(undefined ***)this = &PTR_metaObject_41f0445c;
  FirstFrameMonitor::releaseInstance();
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x1c));
  QScopedPointerDeleter<BaseControlPrivate>::cleanup(*(BaseControlPrivate **)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
