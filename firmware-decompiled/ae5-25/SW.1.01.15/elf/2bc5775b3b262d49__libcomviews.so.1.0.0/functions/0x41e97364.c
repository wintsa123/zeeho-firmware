// 功能：析构 BaseControlPrivate 对象。
// 名称：~BaseControlPrivate
// 地址：0x41e97364
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::~BaseControlPrivate() */

BaseControlPrivate * __thiscall BaseControlPrivate::~BaseControlPrivate(BaseControlPrivate *this)

{
  int iVar1;

  iVar1 = QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 4));
  if (iVar1 != 0) {
    QObject::deleteLater();
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)(this + 0x24) + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x24));
  }
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x1c));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x14));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0xc));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 4));
  return this;
}
