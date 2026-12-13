// 功能：析构 MessageCenter 对象。
// 名称：~MessageCenter
// 地址：0x187244
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::~MessageCenter() */

MessageCenter * __thiscall MessageCenter::~MessageCenter(MessageCenter *this)

{
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_02130a24;
  *(undefined **)(this + 8) = &DAT_02130b68;
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0xac));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(this + 0xac));
  }
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
