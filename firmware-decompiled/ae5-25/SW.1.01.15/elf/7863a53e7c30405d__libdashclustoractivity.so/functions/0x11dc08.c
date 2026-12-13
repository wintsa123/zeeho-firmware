// 功能：析构 AbstractDoubleClickDelegate 对象。
// 名称：~AbstractDoubleClickDelegate
// 地址：0x11dc08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<Music>::~AbstractDoubleClickDelegate() */

AbstractDoubleClickDelegate<Music> * __thiscall
AbstractDoubleClickDelegate<Music>::~AbstractDoubleClickDelegate
          (AbstractDoubleClickDelegate<Music> *this)

{
  *(undefined ***)this = &PTR_metaObject_02127188;
  QObject::~QObject((QObject *)this);
  return this;
}
