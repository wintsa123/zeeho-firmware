// 功能：析构 AbstractDoubleClickDelegate 对象。
// 名称：~AbstractDoubleClickDelegate
// 地址：0x4a848
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<DashTheme01>::~AbstractDoubleClickDelegate() */

AbstractDoubleClickDelegate<DashTheme01> * __thiscall
AbstractDoubleClickDelegate<DashTheme01>::~AbstractDoubleClickDelegate
          (AbstractDoubleClickDelegate<DashTheme01> *this)

{
  *(undefined ***)this = &PTR_metaObject_000cb870;
  QObject::~QObject((QObject *)this);
  return this;
}
